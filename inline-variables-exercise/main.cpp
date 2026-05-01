// config.hpp - Header file with inline variables
#pragma once
#include <string>
#include <map>
#include <chrono>

// TODO: Define inline variables for application configuration
// These can be defined in header without ODR violations

namespace AppConfig {
    // TODO: Define inline version information
    inline const std::string version = "1.0.0";
    inline const int major_version = 1;
    inline const int minor_version = 0;
    inline const int patch_version = 0;
    
    // TODO: Define inline build configuration
    // TODO: Define inline default settings
    // TODO: Define inline limits and constants
}

// TODO: Create a template variable with inline specifier
template<typename T>
inline constexpr bool is_numeric_v = std::is_arithmetic_v<T>;

// TODO: Create inline variable for registry pattern
inline std::map<std::string, int> global_registry;

// TODO: Create inline variable for singleton-like behavior
struct Logger {
    void log(const std::string& msg) {
        std::cout << "[LOG] " << msg << std::endl;
    }
};

// TODO: Define inline logger instance
inline Logger& get_logger() {
    static Logger instance;
    return instance;
}

// === MAIN EXERCISE FILE ===
#include <iostream>
#include <vector>
#include <type_traits>

int main() {
    std::cout << "=== Inline Variables Exercise ===\n";
    
    // TODO: Use the inline configuration variables
    std::cout << "--- Application Configuration ---\n";
    // TODO: Display version information
    // TODO: Display build configuration
    // TODO: Display default settings
    
    std::cout << "\n--- Template Variable Usage ---\n";
    // TODO: Test the is_numeric_v template variable with different types
    
    std::cout << "\n--- Global Registry Usage ---\n";  
    // TODO: Add entries to global registry
    // TODO: Display registry contents
    
    std::cout << "\n--- Singleton Logger Usage ---\n";
    // TODO: Use the inline logger from multiple places
    
    std::cout << "\n--- Performance Constants ---\n";
    // TODO: Define and use inline performance-related constants
    
    std::cout << "\n--- Feature Flags ---\n";
    // TODO: Create inline boolean feature flags
    
    return 0;
}