#include <coroutine>
#include <iostream>

// TODO: Define a Generator class template
// It should have:
// - promise_type with get_return_object(), initial_suspend(), final_suspend(), yield_value()
// - Iterator support for range-based loops
// - RAII destructor that calls destroy() on the coroutine handle

template<typename T>
class Generator {
    // TODO: Implement promise_type
    
    // TODO: Implement iterator for range-based for loops
    
public:
    // TODO: Constructor taking coroutine_handle
    
    // TODO: Destructor
    
    // TODO: Move semantics (delete copy, implement move)
    
    // TODO: begin() and end() methods for iteration
};

// TODO: Implement fibonacci() coroutine that yields Fibonacci numbers
// Generator<long long> fibonacci() {
//     long long a = 0, b = 1;
//     while (true) {
//         co_yield a;
//         auto next = a + b;
//         a = b;
//         b = next;
//     }
// }

// TODO: Implement prime_numbers() coroutine that yields prime numbers
// Generator<int> prime_numbers() {
//     auto is_prime = [](int n) {
//         if (n < 2) return false;
//         for (int i = 2; i * i <= n; ++i) {
//             if (n % i == 0) return false;
//         }
//         return true;
//     };
//     
//     for (int n = 2; ; ++n) {
//         if (is_prime(n)) {
//             co_yield n;
//         }
//     }
// }

int main() {
    std::cout << "First 10 Fibonacci numbers: ";
    auto fib = fibonacci();
    int count = 0;
    for (auto value : fib) {
        std::cout << value << " ";
        if (++count >= 10) break;
    }
    std::cout << std::endl;
    
    std::cout << "First 10 prime numbers: ";  
    auto primes = prime_numbers();
    count = 0;
    for (auto value : primes) {
        std::cout << value << " ";
        if (++count >= 10) break;
    }
    std::cout << std::endl;
    
    return 0;
}