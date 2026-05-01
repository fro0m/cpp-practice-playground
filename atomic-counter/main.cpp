#include <iostream>
#include <thread>
#include <atomic>
#include <mutex>
#include <vector>
#include <chrono>

// TODO: Implement MutexCounter with mutex protection

// TODO: Implement AtomicCounter with std::atomic<int>
// Use fetch_add with std::memory_order_relaxed

template<typename Counter>
double benchmark(const std::string& name) {
    Counter counter;
    std::vector<std::thread> threads;
    
    auto start = std::chrono::high_resolution_clock::now();
    
    // 4 threads, each incrementing 100000 times
    for (int i = 0; i < 4; ++i) {
        threads.emplace_back([&counter]() {
            for (int j = 0; j < 100000; ++j) {
                counter.increment();
            }
        });
    }
    
    for (auto& t : threads) {
        t.join();
    }
    
    auto end = std::chrono::high_resolution_clock::now();
    auto duration = std::chrono::duration_cast<std::chrono::milliseconds>(end - start);
    
    std::cout << name << ": " << duration.count() << " ms, "
              << "count = " << counter.get() << "\n";
    
    return duration.count();
}

int main() {
    double mutex_time = benchmark<MutexCounter>("Mutex");
    double atomic_time = benchmark<AtomicCounter>("Atomic");
    
    std::cout << "\nAtomic is " 
              << (mutex_time / atomic_time) << "x faster\n";
    
    return 0;
}