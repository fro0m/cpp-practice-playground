#include <iostream>
#include <string>

// TODO: Create a Printable<Derived> mixin that adds print() method
// The print() method should call derived class's to_string() method

// TODO: Create a Comparable<Derived> mixin that adds comparison operators
// Use derived class's compare_to() method (should return int: <0, 0, >0)
// Implement: operator<, operator<=, operator>, operator>=, operator==, operator!=

// TODO: Create a Person class that uses both mixins
// class Person : public Printable<Person>, public Comparable<Person>
// Private members: name_, age_
// Implement: to_string() and compare_to() methods

int main() {
    Person p1("Alice", 30);
    Person p2("Bob", 25);
    Person p3("Alice", 30);
    
    // Test Printable mixin
    std::cout << "Person 1: ";
    p1.print();
    std::cout << "Person 2: ";
    p2.print();
    
    // Test Comparable mixin
    std::cout << "\nComparisons:" << std::endl;
    std::cout << "p1 > p2: " << (p1 > p2) << std::endl;
    std::cout << "p1 == p3: " << (p1 == p3) << std::endl;
    std::cout << "p2 < p1: " << (p2 < p1) << std::endl;
    
    return 0;
}