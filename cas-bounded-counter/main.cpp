#include <atomic>
#include <iostream>
#include <thread>
#include <vector>

// TODO: implement BoundedCounter using a single std::atomic<int>.
// increment() must atomically add 1 only if the counter is below max_.
// decrement() must atomically subtract 1 only if the counter is above 0.
// Both operations must use a CAS retry loop (compare_exchange_weak).
class BoundedCounter {
    std::atomic<int> value_{0};
    const int max_;
public:
    explicit BoundedCounter(int max) : max_(max) {}

    // Returns true if incremented, false if already at max.
    bool increment() {
        int cur = value_.load(std::memory_order_acquire);
        while (true) {
            if (cur >= max_) return false;
            // TODO: use compare_exchange_weak to atomically set cur+1
            // Remember: on failure cur is updated automatically
        }
    }

    // Returns true if decremented, false if already at 0.
    bool decrement() {
        int cur = value_.load(std::memory_order_acquire);
        while (true) {
            if (cur <= 0) return false;
            // TODO: use compare_exchange_weak to atomically set cur-1
        }
    }

    int get() const { return value_.load(std::memory_order_acquire); }
};

int main() {
    const int MAX     = 100;
    const int THREADS = 8;
    BoundedCounter counter(MAX);

    // Saturate the counter
    std::vector<std::thread> inc_workers;
    for (int i = 0; i < THREADS; ++i)
        inc_workers.emplace_back([&] {
            for (int j = 0; j < 1000; ++j)
                counter.increment();
        });
    for (auto& t : inc_workers) t.join();
    std::cout << "After increments: " << counter.get()
              << " (expected " << MAX << ")\n";

    // Drain the counter
    std::vector<std::thread> dec_workers;
    for (int i = 0; i < THREADS; ++i)
        dec_workers.emplace_back([&] {
            for (int j = 0; j < 1000; ++j)
                counter.decrement();
        });
    for (auto& t : dec_workers) t.join();
    std::cout << "After decrements: " << counter.get()
              << " (expected 0)\n";
    return 0;
}