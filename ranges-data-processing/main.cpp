#include <iostream>
#include <ranges>
#include <vector>
#include <string>
#include <algorithm>

struct Student {
    std::string name;
    int age;
    double gpa;
    std::string major;
};

int main() {
    std::vector<Student> students = {
        {"Alice", 20, 3.8, "Computer Science"},
        {"Bob", 19, 3.2, "Mathematics"},
        {"Carol", 21, 3.9, "Computer Science"},
        {"David", 20, 2.8, "Physics"},
        {"Eve", 22, 3.7, "Mathematics"},
        {"Frank", 19, 3.1, "Computer Science"},
        {"Grace", 21, 3.6, "Physics"}
    };
    
    std::cout << "=== All Students ===\n";
    for (const auto& s : students) {
        std::cout << s.name << " (" << s.age << ", GPA: " << s.gpa << ", " << s.major << ")\n";
    }
    
    std::cout << "\n=== High-Performing CS Students ===\n";
    // TODO: Create a pipeline that:
    // 1. Filters students with GPA > 3.5
    // 2. Filters Computer Science majors
    // 3. Transforms to just names
    // 4. Prints each name
    
    std::cout << "\n=== Top 3 Students by GPA ===\n";
    // TODO: Create a pipeline that:
    // 1. Sorts students by GPA (descending)
    // 2. Takes first 3
    // 3. Prints name and GPA
    
    std::cout << "\n=== Average Age by Major ===\n";
    // TODO: For each unique major, calculate average age
    // Hint: You might need to group manually or use traditional algorithms
    
    return 0;
}