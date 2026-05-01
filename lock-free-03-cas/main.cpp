#include <atomic>
#include <iostream>
#include <thread>
#include <vector>

std::atomic<long long> shared_val{1}; // Start at 1

// We want to multiply shared_val by 2 concurrently in multiple threads.
// fetch_add exists, but there is NO fetch_multiply! 
// We must build it using a CAS loop.

void multiply_worker() {
    for(int i = 0; i < 5; i++) {
        // TODO: Implement lock-free multiply by 2 using compare_exchange_weak
        
        // 1. Load current value
        
        // 2. Create CAS loop (while compare_exchange_weak fails)
        // Inside loop (or as condition): attempt to swap expected value for expected * 2
    }
}

// 4 threads * 5 multiplications = Multiply by 2 twenty times = 2^20 = 1048576
int main() {
    std::vector<std::thread> threads;
    for(int i=0; i<4; i++) threads.emplace_back(multiply_worker);
    for(auto& t : threads) t.join();
    
    std::cout << "Multiplied: " << shared_val.load() << "
";
    return 0;
}
