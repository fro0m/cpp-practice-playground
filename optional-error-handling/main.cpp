#include <optional>
#include <iostream>
#include <string>
#include <vector>
#include <cmath>

// TODO: Implement safe_parse_int that returns std::optional<int>
// Return nullopt for invalid strings
std::optional<int> safe_parse_int(const std::string& str) {
    // TODO: Implement safe parsing
}

// TODO: Implement safe_sqrt that returns std::optional<double>
// Return nullopt for negative numbers
std::optional<double> safe_sqrt(int value) {
    // TODO: Implement safe square root
}

// TODO: Implement safe_divide that returns std::optional<double>
// Return nullopt for division by zero
std::optional<double> safe_divide(double a, double b) {
    // TODO: Implement safe division
}

// Chain operations: parse -> sqrt -> divide by 2
std::optional<double> process_input(const std::string& input) {
    // TODO: Chain the operations using optional
    // 1. Parse string to int
    // 2. Calculate square root
    // 3. Divide by 2
    // Return nullopt if any step fails
}

int main() {
    std::vector<std::string> test_inputs = {
        "16",    // Should work: sqrt(16)/2 = 2
        "25",    // Should work: sqrt(25)/2 = 2.5
        "-4",    // Should fail: negative sqrt
        "abc",   // Should fail: invalid parse
        "0"      // Should work: sqrt(0)/2 = 0
    };
    
    for (const auto& input : test_inputs) {
        auto result = process_input(input);
        
        std::cout << "Input: " << input << " -> ";
        if (result) {
            std::cout << "Result: " << *result << "\n";
        } else {
            std::cout << "Failed\n";
        }
    }
    
    return 0;
}