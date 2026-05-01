#include <iostream>
#include <memory>
#include <string>

// TODO: Implement Function<R(Args...)> template class
// Similar to std::function but simpler
// Should support:
// - Storing any callable (lambda, function pointer, functor)
// - operator() to invoke the stored callable
// - Move semantics
// - Empty state checking with operator bool()

// Internal structure:
// - Concept interface with virtual call(Args...) -> R
// - Model<F> template storing callable of type F
// - std::unique_ptr<Concept> member

// TODO: Implement these callables for testing:
// - free function: int add(int a, int b) { return a + b; }
// - functor: struct Multiplier { int factor; int operator()(int x) const; }
// - lambda will be used directly

int main() {
    std::cout << "=== Custom Function Wrapper ===\n\n";
    
    // Store free function
    Function<int(int, int)> f1 = add;
    std::cout << "f1(3, 4) = " << f1(3, 4) << std::endl;
    
    // Store functor
    Function<int(int)> f2 = Multiplier{5};
    std::cout << "f2(6) = " << f2(6) << std::endl;
    
    // Store lambda
    Function<int(int, int)> f3 = [](int a, int b) { return a * b + 10; };
    std::cout << "f3(2, 3) = " << f3(2, 3) << std::endl;
    
    // Empty function
    Function<void()> f4;
    if (!f4) {
        std::cout << "\nf4 is empty" << std::endl;
    }
    
    // Store lambda in f4
    f4 = []() { std::cout << "Hello from f4!" << std::endl; };
    if (f4) {
        f4();
    }
    
    return 0;
}