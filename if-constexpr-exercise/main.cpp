#include <iostream>
#include <vector>
#include <string>
#include <type_traits>

// TODO: Implement a generic print function that handles different types differently
template<typename T>
void print_value(const T& value) {
    // TODO: Use if constexpr to handle different types:
    // - For integers: print "Integer: <value>"
    // - For floating point: print "Float: <value>" with 2 decimal places
    // - For strings: print "String: '<value>' (length: <length>)"
    // - For containers: print "Container with <size> elements: [elements...]"
    // - For other types: print "Other type: <value>"
}

// TODO: Implement a generic serializer that works differently based on type
template<typename T>
std::string serialize(const T& value) {
    // TODO: Use if constexpr for different serialization strategies:
    // - Arithmetic types: convert to string
    // - String types: add quotes
    // - Containers: serialize as JSON-like array
    // - Other types: use generic approach
}

// TODO: Implement a generic algorithm that adapts based on iterator category
template<typename Iterator>
auto advance_iterator(Iterator it, int n) {
    // TODO: Use if constexpr to optimize based on iterator category:
    // - Random access: use it + n
    // - Bidirectional: use std::advance
    // - Forward: use std::advance
    return it;
}

// TODO: Implement a constexpr factorial that uses if constexpr for recursion termination
template<int N>
constexpr int factorial() {
    // TODO: Use if constexpr to handle base case and recursion
}

int main() {
    std::cout << "=== if constexpr Exercise ===\n";
    
    // Test print_value with different types
    std::cout << "--- Generic Print Function ---\n";
    // TODO: Test with int, double, string, vector
    
    std::cout << "\n--- Generic Serializer ---\n";  
    // TODO: Test serialization with different types
    
    std::cout << "\n--- Iterator Optimization ---\n";
    // TODO: Test with different iterator types
    
    std::cout << "\n--- Compile-time Factorial ---\n";
    // TODO: Test factorial with different values
    
    return 0;
}