#include <iostream>
#include <concepts>
#include <vector>
#include <list>
#include <string>
#include <type_traits>

// TODO: Define a concept for containers that have size() method
template<typename T>
concept Sizable = /* TODO: Implement */;

// TODO: Define a concept for containers with random access (operator[])
template<typename T>
concept RandomAccess = /* TODO: Implement */;

// TODO: Define a concept for numeric containers (elements are arithmetic)
template<typename T>
concept NumericContainer = /* TODO: Implement */;

// TODO: Implement print_container for any sizable container
template<Sizable Container>
void print_container(const Container& c) {
    // TODO: Print size and elements
}

// TODO: Implement get_middle_element for random access containers
template<RandomAccess Container>
auto get_middle_element(const Container& c) {
    // TODO: Return middle element using operator[]
}

// TODO: Implement calculate_sum for numeric containers
template<NumericContainer Container>
auto calculate_sum(const Container& c) {
    // TODO: Calculate and return sum of all elements
}

int main() {
    std::vector<int> vec = {1, 2, 3, 4, 5, 6, 7};
    std::list<double> lst = {1.1, 2.2, 3.3, 4.4};
    std::string str = "Hello";
    
    std::cout << "=== Container Analysis ===\n";
    print_container(vec);
    print_container(lst);
    print_container(str);
    
    std::cout << "\n=== Random Access ===\n";
    std::cout << "Middle of vector: " << get_middle_element(vec) << "\n";
    std::cout << "Middle of string: " << get_middle_element(str) << "\n";
    
    std::cout << "\n=== Numeric Operations ===\n";
    std::cout << "Sum of vector: " << calculate_sum(vec) << "\n";
    std::cout << "Sum of list: " << calculate_sum(lst) << "\n";
    
    return 0;
}