#include <iostream>
#include <cmath>

// TODO: Create a CRTP base template class named 'Shape'
// It should have:
// - area() method that delegates to derived class
// - perimeter() method that delegates to derived class
// - describe() method that prints shape info using area() and perimeter()

// TODO: Implement Circle class derived from Shape<Circle>
// Private member: radius_
// Implement: area_impl() and perimeter_impl()

// TODO: Implement Square class derived from Shape<Square>
// Private member: side_
// Implement: area_impl() and perimeter_impl()

// TODO: Create a generic function template process_shape()
// that accepts Shape<T> and calls describe() on it

int main() {
    // Test your implementation
    Circle circle(5.0);
    Square square(4.0);
    
    std::cout << "Circle:" << std::endl;
    process_shape(circle);
    
    std::cout << "\nSquare:" << std::endl;
    process_shape(square);
    
    return 0;
}