#include <iostream>
#include <future>
#include <vector>
#include <numeric>

// TODO: Implement parallel_sum function that:
// - Takes begin and end iterators
// - If size < 1000, compute sequentially with std::accumulate
// - Otherwise, split range in half
// - Compute first half async with std::async
// - Compute second half in current thread (recursive call)
// - Return sum of both halves using future.get()

int main() {
    std::vector<int> numbers(10000);
    std::iota(numbers.begin(), numbers.end(), 1); // 1, 2, 3, ..., 10000
    
    auto start = std::chrono::high_resolution_clock::now();
    
    int result = parallel_sum(numbers.begin(), numbers.end());
    
    auto end = std::chrono::high_resolution_clock::now();
    auto duration = std::chrono::duration_cast<std::chrono::microseconds>(end - start);
    
    std::cout << "Sum: " << result << "\n";
    std::cout << "Expected: " << (10000 * 10001 / 2) << "\n";
    std::cout << "Time: " << duration.count() << " μs\n";
    
    return 0;
}