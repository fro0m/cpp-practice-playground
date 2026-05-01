#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

int main() {
    // TODO: Create a generic lambda called 'print_with_prefix'
    // that takes any type and prints it with a "Value: " prefix
    
    // Test with different types
    std::vector<int> numbers = {1, 2, 3, 4, 5};
    std::vector<std::string> words = {"hello", "world", "cpp14"};
    
    std::cout << "Numbers:\n";
    // TODO: Use std::for_each with your generic lambda
    
    std::cout << "\nWords:\n";
    // TODO: Use std::for_each with your generic lambda
    
    return 0;
}