#include <atomic>
#include <iostream>
#include <thread>
#include <vector>
#include <limits>

// TODO: Implement a lock-free statistics accumulator.
// All fields must be std::atomic. No std::mutex allowed.
struct Stats {
    // TODO: declare atomic fields for sum, count, min, max
    // Hint: min starts as max int, max starts as min int

    void update(int value) {
        // TODO: atomically update sum (fetch_add)
        // TODO: atomically increment count
        // TODO: atomically update min using a CAS loop
        // TODO: atomically update max using a CAS loop
    }

    void print() const {
        // TODO: print count, sum, average, min, max
    }
};

int main() {
    Stats stats;
    const int num_threads = 8;
    const int per_thread  = 1000;

    std::vector<std::thread> threads;
    for (int t = 0; t < num_threads; ++t) {
        threads.emplace_back([&, t] {
            for (int i = 0; i < per_thread; ++i)
                stats.update(t * per_thread + i);
        });
    }
    for (auto& th : threads) th.join();

    stats.print();
    return 0;
}