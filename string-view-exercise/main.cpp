#include <iostream>
#include <string_view>
#include <string>
#include <vector>
#include <algorithm>
#include <charconv>

// TODO: Implement a function to count words in a string_view
size_t count_words(std::string_view text) {
    // TODO: Count words separated by whitespace
    // Don't create any string copies!
}

// TODO: Implement a function to find all occurrences of a substring
std::vector<size_t> find_all(std::string_view text, std::string_view pattern) {
    std::vector<size_t> positions;
    // TODO: Find all positions where pattern occurs in text
    return positions;
}

// TODO: Implement a simple CSV parser using string_view
std::vector<std::string_view> parse_csv_line(std::string_view line) {
    std::vector<std::string_view> fields;
    // TODO: Split the line by commas, return string_views to each field
    return fields;
}

// TODO: Implement a function to trim whitespace from both ends
std::string_view trim(std::string_view text) {
    // TODO: Return a string_view with leading and trailing whitespace removed
}

// TODO: Implement a function to check if string_view starts with a prefix
bool starts_with(std::string_view text, std::string_view prefix) {
    // TODO: Check if text starts with prefix (don't use C++20 starts_with)
}

// TODO: Implement a function to convert string_view to number safely
template<typename T>
bool parse_number(std::string_view text, T& result) {
    // TODO: Use std::from_chars to parse number from string_view
    // Return true if successful, false otherwise
}

int main() {
    std::cout << "=== string_view Exercise ===\n";
    
    const std::string text = "Hello world this is a test string with multiple words";
    const char* c_string = "C-style string processing";
    
    std::cout << "--- Word Counting ---\n";
    // TODO: Test count_words with different inputs
    
    std::cout << "\n--- Pattern Finding ---\n";
    // TODO: Find all occurrences of "is" and "test" in the text
    
    std::cout << "\n--- CSV Parsing ---\n";
    std::string csv_line = "John,25,Engineer,New York";
    // TODO: Parse the CSV line and print each field
    
    std::cout << "\n--- String Trimming ---\n";
    std::string padded = "   trim me   ";
    // TODO: Test trimming functionality
    
    std::cout << "\n--- Prefix Checking ---\n";  
    // TODO: Test starts_with with various inputs
    
    std::cout << "\n--- Number Parsing ---\n";
    // TODO: Parse numbers from string_views
    
    return 0;
}