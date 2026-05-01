#include <iostream>
#include <map>
#include <tuple>
#include <string>

struct Student {
    std::string name;
    int age;
    double gpa;
};

// Function that returns multiple values
std::tuple<int, int, double> analyze_grades(const std::vector<int>& grades) {
    // TODO: Calculate min, max, and average
    // Return as tuple
}

int main() {
    // TODO: Create a map of student ID to Student struct
    std::map<int, Student> students = {
        // Add at least 3 students
    };
    
    std::cout << "=== Student Information ===\n";
    // TODO: Use structured bindings to iterate over the map
    // Print: "ID [id]: [name], Age: [age], GPA: [gpa]"
    
    std::cout << "\n=== Grade Analysis ===\n";
    std::vector<int> grades = {85, 92, 78, 96, 88, 91, 83};
    
    // TODO: Use structured bindings to get min, max, average from analyze_grades
    // Print the results
    
    return 0;
}