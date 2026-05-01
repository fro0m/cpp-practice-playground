#include <iostream>
#include <string>
#include <vector>
#include <memory>

// TODO: Implement a ConfigBuilder class using deducing this
// It should build a configuration object with fluent interface
class ConfigBuilder {
private:
    std::string name_;
    int port_ = 8080;
    bool debug_mode_ = false;
    std::vector<std::string> features_;
    double timeout_ = 30.0;
    
public:
    // TODO: Implement set_name using deducing this
    // template<typename Self>
    // auto&& set_name(this Self&& self, std::string name) {
    //     self.name_ = std::move(name);
    //     return std::forward<Self>(self);
    // }
    
    // TODO: Implement set_port using deducing this
    
    // TODO: Implement enable_debug using deducing this
    
    // TODO: Implement add_feature using deducing this
    
    // TODO: Implement set_timeout using deducing this
    
    // TODO: Implement build method that returns a Config object
    // Should work with both const and non-const, lvalue and rvalue
    
    // TODO: Add a print method using deducing this for const/non-const
};

// TODO: Create a simple Config struct to hold the built configuration
struct Config {
    std::string name;
    int port;
    bool debug_mode;
    std::vector<std::string> features;
    double timeout;
    
    void print() const {
        std::cout << "Config: " << name << ", port: " << port 
                  << ", debug: " << debug_mode << ", timeout: " << timeout << "s\n";
        std::cout << "Features: ";
        for (const auto& feature : features) {
            std::cout << feature << " ";
        }
        std::cout << "\n";
    }
};

// TODO: Implement a DataProcessor class using deducing this
template<typename T>
class DataProcessor {
private:
    std::vector<T> data_;
    std::string processor_name_;
    
public:
    DataProcessor(std::string name) : processor_name_(std::move(name)) {}
    
    // TODO: Implement add_data using deducing this
    template<typename Self>
    auto&& add_data(this Self&& self, T value) {
        // TODO: Add value to data_ and return forwarded self
    }
    
    // TODO: Implement transform using deducing this
    template<typename Self, typename Func>
    auto&& transform(this Self&& self, Func func) {
        // TODO: Apply func to each element in data_
    }
    
    // TODO: Implement filter using deducing this  
    template<typename Self, typename Predicate>
    auto&& filter(this Self&& self, Predicate pred) {
        // TODO: Keep only elements that satisfy pred
    }
    
    // TODO: Implement get_data using deducing this (const/non-const access)
    template<typename Self>
    auto&& get_data(this Self&& self) {
        // TODO: Return reference to data_ with proper forwarding
    }
    
    void print() const {
        std::cout << processor_name_ << " data: ";
        for (const auto& item : data_) {
            std::cout << item << " ";
        }
        std::cout << "\n";
    }
};

// TODO: Implement a Tree class using deducing this for navigation
template<typename T>
class Tree {
private:
    T value_;
    std::vector<std::unique_ptr<Tree<T>>> children_;
    
public:
    Tree(T value) : value_(std::move(value)) {}
    
    // TODO: Implement add_child using deducing this
    template<typename Self>
    auto&& add_child(this Self&& self, T child_value) {
        // TODO: Add new child and return forwarded self
    }
    
    // TODO: Implement visit using deducing this
    template<typename Self, typename Visitor>
    void visit(this Self&& self, Visitor&& visitor) {
        // TODO: Apply visitor to this node and all children recursively
    }
    
    const T& value() const { return value_; }
    size_t child_count() const { return children_.size(); }
};

int main() {
    std::cout << "=== Deducing This Demo ===" << std::endl;
    
    // TODO: Test ConfigBuilder with method chaining
    std::cout << "\n=== Config Builder ===" << std::endl;
    
    // Test lvalue chaining
    ConfigBuilder builder;
    // TODO: Chain multiple setter calls
    auto config1 = /* TODO: build config with chaining */;
    config1.print();
    
    // Test rvalue chaining  
    auto config2 = ConfigBuilder{}
        /* TODO: chain methods here */
        .build();
    config2.print();
    
    // TODO: Test DataProcessor with method chaining
    std::cout << "\n=== Data Processor ===" << std::endl;
    DataProcessor<int> processor("NumberProcessor");
    
    // TODO: Chain add_data, transform, and filter operations
    processor.add_data(1).add_data(2).add_data(3).add_data(4).add_data(5);
    processor.print();
    
    processor.transform([](int& x) { x *= 2; }).filter([](const int& x) { return x > 4; });
    processor.print();
    
    // TODO: Test Tree with method chaining  
    std::cout << "\n=== Tree Building ===" << std::endl;
    Tree<std::string> root("root");
    root.add_child("child1").add_child("child2").add_child("child3");
    
    std::cout << "Tree traversal: ";
    root.visit([](const std::string& value) {
        std::cout << value << " ";
    });
    std::cout << "\n";
    
    std::cout << "Root has " << root.child_count() << " children\n";
    
    return 0;
}