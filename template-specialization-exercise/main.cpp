#include <iostream>
#include <vector>
#include <bitset>
#include <string>
#include <memory>

// TODO: Implement primary template for SpecializedContainer
template<typename T, size_t N>
class SpecializedContainer {
private:
    // TODO: Use appropriate storage for general types
    
public:
    // TODO: Implement basic container interface
    // - Default constructor
    // - void set(size_t index, const T& value) 
    // - T get(size_t index) const
    // - size_t size() const
    // - void print() const
};

// TODO: Create partial specialization for bool (bit-packed storage)
template<size_t N>
class SpecializedContainer<bool, N> {
private:
    // TODO: Use std::bitset for efficient bool storage
    
public:
    // TODO: Implement specialized interface for bool
    // Include additional methods:
    // - void flip(size_t index)
    // - size_t count() const - count true values
};

// TODO: Create partial specialization for pointer types  
template<typename T, size_t N>
class SpecializedContainer<T*, N> {
private:
    // TODO: Use array of pointers with null checking
    
public:
    // TODO: Implement specialized interface for pointers
    // Include additional methods:
    // - size_t null_count() const
    // - bool is_valid(size_t index) const
    // - void reset(size_t index) - set to nullptr
};

// TODO: Create full specialization for std::string
template<size_t N>
class SpecializedContainer<std::string, N> {
private:
    // TODO: Use vector of strings with length tracking
    
public:
    // TODO: Implement specialized interface for strings
    // Include additional methods:
    // - size_t total_length() const
    // - std::string concatenate_all() const
    // - void append_to_all(const std::string& suffix)
};

// TODO: Create a TypeInfo template with specializations
template<typename T>
struct TypeInfo {
    static const char* name() { return "unknown"; }
    static constexpr bool is_numeric() { return false; }
    static constexpr bool is_container() { return false; }
};

// TODO: Add specializations for TypeInfo
// - Numeric types (int, float, double): is_numeric = true
// - Container types (std::vector, std::string): is_container = true  
// - Pointer types: name = "pointer"

// TODO: Implement function template print_type_info with specializations
template<typename T>
void print_type_info(const T& value) {
    // TODO: Print general type information
}

// TODO: Add function template specializations for different categories

int main() {
    std::cout << "=== Template Specialization Demo ===" << std::endl;
    
    // TODO: Test general container (int)
    std::cout << "\n=== General Container (int) ===" << std::endl;
    SpecializedContainer<int, 5> int_container;
    // TODO: Set some values and print
    
    // TODO: Test bool specialization
    std::cout << "\n=== Bool Specialization ===" << std::endl;  
    SpecializedContainer<bool, 8> bool_container;
    // TODO: Set some bool values, flip some, count true values
    
    // TODO: Test pointer specialization
    std::cout << "\n=== Pointer Specialization ===" << std::endl;
    SpecializedContainer<int*, 4> pointer_container;
    // TODO: Set some pointers (including nullptrs), check validity
    
    // TODO: Test string specialization
    std::cout << "\n=== String Specialization ===" << std::endl;
    SpecializedContainer<std::string, 3> string_container;
    // TODO: Set some strings, get total length, concatenate
    
    // TODO: Test TypeInfo specializations
    std::cout << "\n=== Type Information ===" << std::endl;
    print_type_info(42);
    print_type_info(3.14);
    print_type_info(std::string("hello"));
    print_type_info(std::vector<int>{1, 2, 3});
    
    return 0;
}