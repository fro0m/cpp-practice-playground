// File: math_operations.cppm (Module Interface)
export module math_operations;

import <iostream>;

// TODO: Export a function called 'add' that takes two integers and returns their sum

// TODO: Export a function called 'multiply' that takes two doubles and returns their product

// TODO: Export a class called 'Calculator' with methods for basic arithmetic
// Include: add(double, double), subtract(double, double), multiply(double, double), divide(double, double)

// TODO: Create a non-exported helper function called 'validate_input' that checks if a number is finite

// File: main.cpp (Module User)
import math_operations;
import <iostream>;

int main() {
    // TODO: Use the exported add function
    std::cout << "5 + 3 = " << /* TODO: call add function */ << std::endl;
    
    // TODO: Use the exported multiply function  
    std::cout << "2.5 * 4.0 = " << /* TODO: call multiply function */ << std::endl;
    
    // TODO: Create a Calculator instance and perform operations
    // Calculator calc;
    // std::cout << "Calculator: 10 + 5 = " << calc.add(10, 5) << std::endl;
    // std::cout << "Calculator: 15 - 3 = " << calc.subtract(15, 3) << std::endl;
    // std::cout << "Calculator: 4 * 7 = " << calc.multiply(4, 7) << std::endl;
    // std::cout << "Calculator: 20 / 4 = " << calc.divide(20, 4) << std::endl;
    
    return 0;
}