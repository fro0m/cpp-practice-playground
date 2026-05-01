#include <iostream>
#include <iomanip>

// TODO: Create a variable template for pi with default precision
template<typename T>
constexpr T pi = /* TODO: Implement */;

// TODO: Create a specialization for float with lower precision
template<>
constexpr float pi<float> = /* TODO: Implement */;

// TODO: Create a variable template for e (Euler's number)
template<typename T>
constexpr T euler_e = /* TODO: Implement */;

int main() {
    std::cout << std::fixed << std::setprecision(10);
    
    std::cout << "Pi as double: " << pi<double> << "\n";
    std::cout << "Pi as float: " << pi<float> << "\n";
    std::cout << "Pi as long double: " << pi<long double> << "\n";
    
    std::cout << "e as double: " << euler_e<double> << "\n";
    std::cout << "e as float: " << euler_e<float> << "\n";
    
    return 0;
}