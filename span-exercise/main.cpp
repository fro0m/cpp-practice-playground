#include <iostream>
#include <span>
#include <vector>
#include <array>
#include <algorithm>
#include <numeric>

// TODO: Implement a function that processes any contiguous sequence
template<typename T>
void print_sequence(std::span<const T> data) {
    // TODO: Print all elements in the span with indices
}

// TODO: Implement a function that finds the maximum value in a span
template<typename T>
T find_maximum(std::span<const T> data) {
    // TODO: Find and return maximum value
    // Handle empty span appropriately
}

// TODO: Implement a function that modifies elements through a span
template<typename T>
void multiply_by_two(std::span<T> data) {
    // TODO: Multiply each element by 2
}

// TODO: Implement a function that calculates statistics
template<typename T>
struct Statistics {
    T sum;
    T mean;
    T min;
    T max;
    size_t count;
};

template<typename T>
Statistics<T> calculate_stats(std::span<const T> data) {
    Statistics<T> stats{};
    // TODO: Calculate sum, mean, min, max, count
    return stats;
}

// TODO: Implement a function that creates subspans
template<typename T>  
void analyze_subranges(std::span<const T> data) {
    // TODO: Create and analyze first half, second half, and middle portion
    // Handle edge cases for odd-sized spans
}

// TODO: Implement a safe array accessor that returns span
template<typename T, size_t N>
std::span<T> safe_array_access(std::array<T, N>& arr, size_t start, size_t count) {
    // TODO: Return subspan with bounds checking
    // Return empty span if invalid range
}

int main() {
    std::cout << "=== std::span Exercise ===\n";
    
    // Test with different container types
    std::vector<int> vec = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    std::array<double, 5> arr = {1.1, 2.2, 3.3, 4.4, 5.5};
    int c_array[] = {10, 20, 30, 40, 50};
    
    std::cout << "--- Printing Sequences ---\n";
    // TODO: Print all three sequences using the same function
    
    std::cout << "\n--- Finding Maximum ---\n";
    // TODO: Find maximum in each container
    
    std::cout << "\n--- Modifying Through Span ---\n";
    // TODO: Double all values and show results
    
    std::cout << "\n--- Statistical Analysis ---\n";
    // TODO: Calculate statistics for the vector
    
    std::cout << "\n--- Subrange Analysis ---\n";
    // TODO: Analyze subranges of the vector
    
    std::cout << "\n--- Safe Array Access ---\n";
    // TODO: Test safe array access with valid and invalid ranges
    
    std::cout << "\n--- Span Operations ---\n";
    // TODO: Demonstrate span slicing, empty checks, and size operations
    
    return 0;
}