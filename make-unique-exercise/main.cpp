#include <iostream>
#include <memory>
#include <vector>
#include <string>

// Custom class for testing
class Resource {
private:
    std::string name_;
    int value_;
public:
    Resource(const std::string& name, int value) : name_(name), value_(value) {
        std::cout << "Resource '" << name_ << "' created with value " << value_ << "\n";
    }
    
    ~Resource() {
        std::cout << "Resource '" << name_ << "' destroyed\n";
    }
    
    void use() const {
        std::cout << "Using resource '" << name_ << "' (value: " << value_ << ")\n";
    }
    
    const std::string& name() const { return name_; }
    int value() const { return value_; }
};

// TODO: Implement a factory function using make_unique
std::unique_ptr<Resource> create_resource(const std::string& name, int value) {
    // TODO: Use std::make_unique instead of new
}

// TODO: Implement a function that creates an array using make_unique
std::unique_ptr<int[]> create_number_array(size_t size) {
    // TODO: Create array and initialize with values 0, 1, 2, ...
}

int main() {
    std::cout << "=== make_unique Exercise ===\n";
    
    // TODO: Create a single Resource using make_unique
    // TODO: Use the resource
    
    std::cout << "\n--- Factory Function ---\n";
    // TODO: Use the factory function to create a resource
    
    std::cout << "\n--- Array Creation ---\n";
    // TODO: Create an array of 5 integers using make_unique
    // TODO: Print the array values
    
    std::cout << "\n--- Container of unique_ptrs ---\n";
    // TODO: Create a vector of unique_ptrs to Resources
    // TODO: Add 3 resources using make_unique and emplace_back
    
    // TODO: Iterate through the vector and use each resource
    
    std::cout << "\n--- Move Semantics ---\n";
    // TODO: Demonstrate moving a unique_ptr
    
    return 0;
}