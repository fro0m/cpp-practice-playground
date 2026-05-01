#include <atomic>
#include <iostream>
#include <thread>
#include <vector>
#include <numeric>

// An opaque struct we want to keep trivially copyable
struct ProcessData {
    int items_processed = 0;
};

void batch_processor(std::vector<ProcessData>& batch, int start, int end) {
    for (int i = start; i < end; ++i) {
        // TODO: Write to batch[i].items_processed safely!
        // You cannot change the struct. Instead, use std::atomic_ref.
        
        // 1. Create an atomic_ref targeting the specific integer field
        // 2. Atomically increment it by some value, e.g., 5.
        
    }
}

int main() {
    std::vector<ProcessData> big_batch(100);
    
    std::vector<std::thread> threads;
    // Overlapping writes on purpose! Both threads process everything.
    for (int i = 0; i < 2; ++i) {
        threads.emplace_back(batch_processor, std::ref(big_batch), 0, 100);
    }
    for (auto& t : threads) t.join();
    
    int sum = 0;
    for(const auto& b : big_batch) sum += b.items_processed;
    
    std::cout << "Total processed items: " << sum << "
";
    return 0;
}
