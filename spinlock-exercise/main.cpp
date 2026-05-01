#include <atomic>
#include <iostream>
#include <thread>
#include <vector>

// TODO: Implement the Spinlock class using std::atomic_flag.
// - lock()   spins until the flag can be set (test_and_set returns false)
// - unlock() clears the flag
// Use memory_order_acquire on lock and memory_order_release on unlock.
class Spinlock {
    // TODO: declare std::atomic_flag member
public:
    void lock() {
        // TODO: spin until test_and_set returns false
    }
    void unlock() {
        // TODO: clear the flag
    }
};

// TODO: Implement a RAII guard (like std::lock_guard) for Spinlock.
class SpinlockGuard {
public:
    explicit SpinlockGuard(Spinlock& sl) { /* TODO */ }
    ~SpinlockGuard()                     { /* TODO */ }
    // non-copyable
    SpinlockGuard(const SpinlockGuard&)            = delete;
    SpinlockGuard& operator=(const SpinlockGuard&) = delete;
private:
    // TODO: store reference to Spinlock
};

int main() {
    Spinlock sl;
    int counter = 0;
    const int num_threads = 8;
    const int iterations  = 10000;

    std::vector<std::thread> workers;
    for (int i = 0; i < num_threads; ++i) {
        workers.emplace_back([&] {
            for (int j = 0; j < iterations; ++j) {
                SpinlockGuard guard(sl);
                ++counter;
            }
        });
    }
    for (auto& t : workers) t.join();

    std::cout << "Counter: " << counter
              << " (expected " << num_threads * iterations << ")\n";
    std::cout << "Test " << (counter == num_threads * iterations ? "PASSED" : "FAILED") << "\n";
    return 0;
}