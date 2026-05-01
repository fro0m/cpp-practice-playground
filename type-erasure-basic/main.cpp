#include <iostream>
#include <memory>
#include <vector>
#include <string>

// TODO: Implement AnyDrawable class with type erasure
// Should have:
// - Private concept interface with virtual draw()
// - Private model template that wraps any type T
// - Public constructor template that accepts any T
// - Public draw() method that forwards to stored object
// - Copy constructor using clone pattern

// TODO: Define concrete types (no common base class needed!):
// struct Circle { double radius; void draw() const; }
// struct Text { std::string content; void draw() const; }
// struct Icon { std::string name; void draw() const; }

int main() {
    std::vector<AnyDrawable> drawables;
    
    // Store different types without common base class
    drawables.emplace_back(Circle{5.0});
    drawables.emplace_back(Text{"Hello, World!"});
    drawables.emplace_back(Icon{"star"});
    
    std::cout << "Drawing all objects:" << std::endl;
    for (const auto& drawable : drawables) {
        drawable.draw();
    }
    
    // Test copy semantics
    AnyDrawable original = Circle{10.0};
    AnyDrawable copy = original;
    
    std::cout << "\nOriginal: ";
    original.draw();
    std::cout << "Copy: ";
    copy.draw();
    
    return 0;
}