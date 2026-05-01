#include <iostream>
#include <vector>
#include <string>
#include <type_traits>

// TODO: Implement a generic factory function that uses auto return type deduction
// The function should create objects based on a type parameter and forward arguments
template<typename T, typename... Args>
/* TODO: Add return type */ create_object(Args&&... args) {
    // TODO: Implement using perfect forwarding
}

// TODO: Implement a function that returns different types based on conditions
// Use auto return type deduction with trailing return type if needed
template<typename T>
/* TODO: Add return type */ get_value_or_default(const std::vector<T>& vec, size_t index) {
    // TODO: Return vec[index] if valid, otherwise return T{}
}

// TODO: Implement a function that uses decltype(auto) for perfect forwarding of return values
template<typename Container>
/* TODO: Add return type */ get_first_element(Container&& container) {
    // TODO: Return first element preserving reference type (lvalue/rvalue)
}

// TODO: Implement a lambda with auto return type that works with multiple types
// The lambda should perform different operations based on input type
int main() {
    std::cout << "=== Return Type Deduction Exercise ===\n";
    
    // Test factory function
    // TODO: Create a std::string using create_object
    // TODO: Create a std::vector<int> using create_object
    
    // Test conditional return
    std::vector<int> numbers = {10, 20, 30};
    // TODO: Test get_value_or_default with valid and invalid indices
    
    // Test decltype(auto) forwarding
    // TODO: Test with lvalue and rvalue containers
    
    // TODO: Create and test the multi-type lambda
    
    return 0;
}