#include <iostream>
#include <string>
#include <vector>
#include <type_traits>

// TODO: Implement sum function using fold expressions
template<typename... Args>
auto sum(Args... args) {
    // Use unary right fold: (args + ...)
}

// TODO: Implement all_true function using fold expressions  
template<typename... Args>
bool all_true(Args... args) {
    // Use fold expression with && operator
}

// TODO: Implement print_all function using fold expressions
template<typename... Args>
void print_all(Args... args) {
    // Use fold expression with comma operator
    // Print each argument followed by a space
}

// TODO: Implement count_positive function
template<typename... Args>
size_t count_positive(Args... args) {
    // Use fold expression to count positive numbers
    // Hint: use conditional expression (arg > 0 ? 1 : 0)
}

// TODO: Implement push_all function
template<typename Container, typename... Args>
void push_all(Container& container, Args... args) {
    // Use fold expression to push all arguments to container
}

// TODO: Implement are_all_same function
template<typename T, typename... Args>
constexpr bool are_all_same() {
    // Use fold expression with && and std::is_same_v
}

// TODO: Implement min_value function
template<typename T, typename... Args>
T min_value(T first, Args... args) {
    // Use fold expression to find minimum value
    // Hint: use binary left fold with custom comparison
}

// TODO: Implement string_concat function
template<typename... Args>
std::string string_concat(Args... args) {
    std::string result;
    // Use fold expression to concatenate all string arguments
}

// TODO: Implement multiply_all function with initial value
template<typename T, typename... Args>  
T multiply_all(T initial, Args... args) {
    // Use binary fold expression: (initial * ... * args)
}

// === TEST CLASS FOR TYPE OPERATIONS ===
class TestClass {
    int value_;
public:
    TestClass(int v) : value_(v) {}
    int value() const { return value_; }
    bool operator>(const TestClass& other) const { return value_ > other.value_; }
    bool operator<(const TestClass& other) const { return value_ < other.value_; }
};

int main() {
    std::cout << "=== Fold Expressions Demo ===" << std::endl;
    
    // TODO: Test sum function
    std::cout << "sum(1, 2, 3, 4, 5) = " << /* TODO */ << std::endl;
    std::cout << "sum(1.5, 2.5, 3.0) = " << /* TODO */ << std::endl;
    
    // TODO: Test all_true function  
    std::cout << "all_true(true, true, true) = " << /* TODO */ << std::endl;
    std::cout << "all_true(true, false, true) = " << /* TODO */ << std::endl;
    
    // TODO: Test print_all function
    std::cout << "print_all output: ";
    // TODO: call print_all with various arguments
    
    // TODO: Test count_positive function
    std::cout << "count_positive(1, -2, 3, -4, 5, 0) = " << /* TODO */ << std::endl;
    
    // TODO: Test push_all function
    std::vector<int> vec;
    // TODO: use push_all to add elements
    std::cout << "Vector after push_all: ";
    for (const auto& v : vec) {
        std::cout << v << " ";
    }
    std::cout << std::endl;
    
    // TODO: Test are_all_same function
    std::cout << "are_all_same<int, int, int>() = " << /* TODO */ << std::endl;
    std::cout << "are_all_same<int, double, int>() = " << /* TODO */ << std::endl;
    
    // TODO: Test min_value function
    std::cout << "min_value(5, 2, 8, 1, 9) = " << /* TODO */ << std::endl;
    
    // TODO: Test string_concat function
    std::cout << "string_concat result: " << /* TODO */ << std::endl;
    
    // TODO: Test multiply_all function
    std::cout << "multiply_all(2, 3, 4, 5) = " << /* TODO */ << std::endl;
    
    return 0;
}