#include <iostream>
#include <variant>
#include <vector>
#include <cmath>

// TODO: Define three shape structs (no inheritance!):
// Circle { double radius; double area() const; }
// Rectangle { double width, height; double area() const; }
// Triangle { double base, height; double area() const; }

// TODO: Create a Shape variant type that can hold any of the three shapes

// TODO: Implement a visitor struct 'AreaCalculator' with operator() for each shape type

// TODO: Implement a function 'get_total_area' that takes vector<Shape>
// and returns the sum of all areas using std::visit

// TODO: Implement a function 'print_shape_info' that uses std::visit with
// a generic lambda to print type-specific information

int main() {
    std::vector<Shape> shapes;
    shapes.push_back(Circle{5.0});
    shapes.push_back(Rectangle{4.0, 6.0});
    shapes.push_back(Triangle{3.0, 8.0});
    
    std::cout << "Shape information:" << std::endl;
    for (const auto& shape : shapes) {
        print_shape_info(shape);
    }
    
    double total = get_total_area(shapes);
    std::cout << "\nTotal area: " << total << std::endl;
    
    return 0;
}