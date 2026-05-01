#include <iostream>
#include <any>
#include <string>
#include <vector>
#include <typeinfo>
#include <map>

// TODO: Implement a flexible property system using std::any
class PropertyBag {
private:
    std::map<std::string, std::any> properties_;
    
public:
    // TODO: Implement set method to store any type
    template<typename T>
    void set(const std::string& key, const T& value) {
        // TODO: Store value in properties map
    }
    
    // TODO: Implement get method to retrieve typed value
    template<typename T>
    T get(const std::string& key) const {
        // TODO: Retrieve and cast value, throw if wrong type
    }
    
    // TODO: Implement has method to check if property exists
    bool has(const std::string& key) const {
        // TODO: Check if key exists in properties
    }
    
    // TODO: Implement get_type method to get type information
    std::string get_type(const std::string& key) const {
        // TODO: Return type name of stored value
    }
    
    // TODO: Implement safe_get method that returns optional-like result
    template<typename T>
    bool safe_get(const std::string& key, T& result) const {
        // TODO: Try to get value, return true if successful
    }
};

// TODO: Implement a function that processes a vector of std::any values
void process_mixed_data(const std::vector<std::any>& data) {
    // TODO: Iterate through data and handle different types appropriately
    // Handle at least: int, double, string, bool
}

// TODO: Implement a generic container that can store different types
class FlexibleContainer {
private:
    std::vector<std::any> items_;
    
public:
    // TODO: Add method to append any type
    template<typename T>
    void add(const T& item) {
        // TODO: Add item to container
    }
    
    // TODO: Get method with type checking
    template<typename T>
    T get(size_t index) const {
        // TODO: Get item at index with type check
    }
    
    // TODO: Method to get type at index
    std::string type_at(size_t index) const {
        // TODO: Return type name at index
    }
    
    size_t size() const { return items_.size(); }
};

int main() {
    std::cout << "=== std::any Exercise ===\n";
    
    // Test PropertyBag
    std::cout << "--- Property Bag System ---\n";
    PropertyBag config;
    
    // TODO: Set various properties of different types
    // TODO: Retrieve and print properties
    // TODO: Demonstrate type safety
    
    std::cout << "\n--- Mixed Data Processing ---\n";
    std::vector<std::any> mixed_data = {
        42,
        3.14,
        std::string("hello"),
        true,
        'A'
    };
    
    // TODO: Process the mixed data
    
    std::cout << "\n--- Flexible Container ---\n";
    FlexibleContainer container;
    
    // TODO: Add different types to container
    // TODO: Retrieve and display items with their types
    
    std::cout << "\n--- Type Safety Demo ---\n";
    std::any value = 42;
    
    // TODO: Demonstrate std::any_cast, type checking, and error handling
    
    return 0;
}