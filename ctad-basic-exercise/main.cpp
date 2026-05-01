#include <iostream>
#include <vector>
#include <map>
#include <string>
#include <pair>
#include <optional>
#include <array>

// TODO: Create a custom Pair class that works with CTAD
template<typename T, typename U>
class Pair {
private:
    T first_;
    U second_;
    
public:
    // TODO: Add constructors that enable CTAD
    
    // TODO: Add getters
    const T& first() const { return first_; }
    const U& second() const { return second_; }
    
    void print() const {
        std::cout << "(" << first_ << ", " << second_ << ")";
    }
};

// TODO: Add deduction guide if needed

// TODO: Create a custom Container class with CTAD support
template<typename T, typename Allocator = std::allocator<T>>
class Container {
private:
    std::vector<T, Allocator> data_;
    
public:
    // TODO: Add constructors that work with CTAD
    // Support: default, initializer_list, range construction
    
    void push_back(const T& value) { data_.push_back(value); }
    size_t size() const { return data_.size(); }
    
    void print() const {
        std::cout << "[";
        for (size_t i = 0; i < data_.size(); ++i) {
            if (i > 0) std::cout << ", ";
            std::cout << data_[i];
        }
        std::cout << "]";
    }
};

// TODO: Add deduction guides for Container

// TODO: Create a Point class for 2D/3D points with CTAD
template<typename T, size_t Dimensions = 2>  
class Point {
private:
    std::array<T, Dimensions> coordinates_;
    
public:
    // TODO: Add constructor for CTAD
    
    T& operator[](size_t index) { return coordinates_[index]; }
    const T& operator[](size_t index) const { return coordinates_[index]; }
    
    constexpr size_t dimensions() const { return Dimensions; }
    
    void print() const {
        std::cout << "(";
        for (size_t i = 0; i < Dimensions; ++i) {
            if (i > 0) std::cout << ", ";
            std::cout << coordinates_[i];
        }
        std::cout << ")";
    }
};

// TODO: Add deduction guides for Point

int main() {
    std::cout << "=== Standard Library CTAD ===" << std::endl;
    
    // TODO: Use CTAD with standard library containers
    // std::vector numbers{1, 2, 3, 4, 5};  // Should deduce vector<int>
    // std::pair coordinates{3.14, 2.71};   // Should deduce pair<double, double>
    // std::optional value{42};             // Should deduce optional<int>
    
    std::cout << "\n=== Custom Class CTAD ===" << std::endl;
    
    // TODO: Use CTAD with custom Pair class
    // Pair p1{10, 20};           // Should deduce Pair<int, int>
    // Pair p2{"hello", 3.14};    // Should deduce Pair<const char*, double>
    
    // TODO: Use CTAD with custom Container class  
    // Container c1{1, 2, 3, 4, 5};           // Should deduce Container<int>
    // Container c2{1.1, 2.2, 3.3};           // Should deduce Container<double>
    
    // TODO: Use CTAD with Point class
    // Point p2d{1.0, 2.0};           // Should deduce Point<double, 2>
    // Point p3d{1.0, 2.0, 3.0};      // Should deduce Point<double, 3>
    
    // TODO: Print all created objects to verify types and values
    
    std::cout << "\nCTAD Demo completed!" << std::endl;
    return 0;
}