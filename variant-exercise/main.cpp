#include <iostream>
#include <variant>
#include <string>
#include <vector>
#include <memory>

// TODO: Define a variant for different data types in a configuration system
using ConfigValue = std::variant<int, double, std::string, bool>;

// TODO: Define a variant for different geometric shapes
struct Circle { double radius; };
struct Rectangle { double width, height; };  
struct Triangle { double base, height; };

using Shape = std::variant<Circle, Rectangle, Triangle>;

// TODO: Implement a visitor to calculate area of shapes
struct AreaCalculator {
    // TODO: Implement operator() for each shape type
};

// TODO: Implement a generic visitor to print configuration values
struct ConfigPrinter {
    // TODO: Implement operator() for each config type
};

// TODO: Implement a function to parse string into appropriate ConfigValue
ConfigValue parse_config_value(const std::string& input) {
    // TODO: Try to parse as bool, int, double, or keep as string
    // Return the most appropriate type
}

// TODO: Implement a function that processes a variant and returns a string description
template<typename T>
std::string describe_variant(const T& variant_value) {
    // TODO: Use std::visit to create a description string
}

int main() {
    std::cout << "=== std::variant Exercise ===\n";
    
    // Test configuration system
    std::cout << "--- Configuration System ---\n";
    std::vector<ConfigValue> config = {
        42,           // int
        3.14,         // double  
        std::string("hello"), // string
        true          // bool
    };
    
    // TODO: Print all config values using visitor
    
    std::cout << "\n--- Shape Area Calculation ---\n";
    std::vector<Shape> shapes = {
        Circle{5.0},
        Rectangle{4.0, 6.0},
        Triangle{3.0, 8.0}
    };
    
    // TODO: Calculate and print area of each shape
    
    std::cout << "\n--- Dynamic Config Parsing ---\n";
    std::vector<std::string> inputs = {"123", "45.67", "true", "hello_world"};
    
    // TODO: Parse each input and show the resulting type
    
    std::cout << "\n--- Variant Type Checking ---\n";
    ConfigValue mixed_value = 42;
    
    // TODO: Demonstrate std::holds_alternative and std::get_if
    
    // TODO: Change the variant value and test again
    
    return 0;
}