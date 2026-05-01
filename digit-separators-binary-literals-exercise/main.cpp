#include <iostream>
#include <bitset>
#include <iomanip>

int main() {
    std::cout << "=== Enhanced Numeric Literals Exercise ===\n";
    
    // TODO: Define large numbers using digit separators for readability
    // Examples: millions, file sizes, memory addresses
    
    std::cout << "--- Large Numbers with Separators ---\n";
    // TODO: Create variables for:
    // - Population of a major city (e.g., 8_500_000)
    // - File size in bytes (e.g., 1_073_741_824 for 1GB)
    // - National debt (use a very large number)
    
    std::cout << "\n--- Binary Literals for Bit Manipulation ---\n";
    // TODO: Define binary constants for:
    // - File permissions (rwxrwxrwx = 0b111_111_111)
    // - Status flags (8-bit register with specific bits set)
    // - Network masks (e.g., 0b1111_1111_1111_1111_1111_1111_0000_0000)
    
    std::cout << "\n--- Hexadecimal with Separators ---\n";
    // TODO: Define hex values with separators:
    // - Memory addresses
    // - Color codes
    // - Magic numbers
    
    std::cout << "\n--- Mixed Base Demonstrations ---\n";
    // TODO: Show the same value in different bases:
    // - Decimal with separators
    // - Binary with separators  
    // - Hexadecimal with separators
    // - Octal
    
    std::cout << "\n--- Bit Pattern Analysis ---\n";
    // TODO: Create bit patterns and analyze them:
    // - Show binary representation using std::bitset
    // - Demonstrate bit operations with readable constants
    
    std::cout << "\n--- Financial Calculations ---\n";
    // TODO: Use separators for financial values:
    // - Large monetary amounts
    // - Precise decimal calculations (avoid floating point issues)
    
    std::cout << "\n--- Configuration Constants ---\n";
    // TODO: Define configuration values using appropriate literals:
    // - Timeout values in milliseconds
    // - Buffer sizes
    // - Protocol constants
    
    return 0;
}