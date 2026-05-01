#include <iostream>
#include <thread>
#include <mutex>
#include <vector>

// TODO: Implement SafeCounter class with:
// - private: int value_ = 0
// - private: std::mutex mutex_
// - public: void increment() - protected by lock_guard
// - public: int get() const - protected by lock_guard

int main() {
    SafeCounter counter;
    std::vector<std::thread> threads;
    
    // Create 10 threads, each incrementing 1000 times
    for (int i = 0; i < 10; ++i) {
        threads.emplace_back([&counter]() {
            for (int j = 0; j < 1000; ++j) {
                counter.increment();
            }
        });
    }
    
    // Join all threads
    for (auto& t : threads) {
        t.join();
    }
    
    std::cout << "Final count: " << counter.get() << "\n";
    std::cout << "Expected: 10000\n";
    
    return 0;
}