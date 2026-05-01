#include <atomic>
#include <array>
#include <iostream>
#include <thread>
#include <chrono>

// SPSC Queue: only ONE thread calls enqueue, only ONE thread calls dequeue.
// Because writes to head/tail are exclusive to one thread each,
// compare-and-swap is NOT needed — only acquire/release pairs.
template<typename T, size_t N>
class SPSCQueue {
    static_assert((N & (N - 1)) == 0, "N must be a power of 2");

    // TODO: declare std::array<T, N> buf_
    // TODO: declare alignas(64) std::atomic<size_t> head_{0}  (consumer writes)
    // TODO: declare alignas(64) std::atomic<size_t> tail_{0}  (producer writes)

public:
    // Called only by the PRODUCER thread.
    bool enqueue(const T& item) {
        // TODO: load tail with relaxed (we own it)
        // TODO: load head with acquire (check for full: tail - head == N)
        // TODO: store item into buf_[tail & (N-1)]
        // TODO: store tail+1 with release
        return false; // placeholder
    }

    // Called only by the CONSUMER thread.
    bool dequeue(T& item) {
        // TODO: load head with relaxed (we own it)
        // TODO: load tail with acquire (check for empty: head == tail)
        // TODO: read item from buf_[head & (N-1)]
        // TODO: store head+1 with release
        return false; // placeholder
    }

    bool empty() const {
        return head_.load(std::memory_order_acquire) ==
               tail_.load(std::memory_order_acquire);
    }
};

int main() {
    SPSCQueue<int, 1024> q;
    const int NUM = 1000000;
    std::atomic<int> consumed{0};

    auto t_start = std::chrono::high_resolution_clock::now();

    std::thread producer([&] {
        for (int i = 0; i < NUM; ++i)
            while (!q.enqueue(i)) {}
    });
    std::thread consumer([&] {
        int v, cnt = 0;
        while (cnt < NUM) if (q.dequeue(v)) ++cnt;
        consumed.store(cnt);
    });
    producer.join();
    consumer.join();

    auto ms = std::chrono::duration_cast<std::chrono::milliseconds>(
                  std::chrono::high_resolution_clock::now() - t_start).count();

    std::cout << "Items transferred: " << consumed.load()
              << " (expected " << NUM << ")\n";
    std::cout << "Time: " << ms << " ms\n";
    std::cout << "Test "
              << (consumed.load() == NUM ? "PASSED" : "FAILED") << "\n";
    return 0;
}