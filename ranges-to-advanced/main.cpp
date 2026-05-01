#include <iostream>
#include <ranges>
#include <vector>
#include <set>
#include <map>
#include <string>
#include <algorithm>

struct Product {
    std::string name;
    double price;
    std::string category;
    int stock;
};

int main() {
    std::vector<Product> inventory = {
        {"Laptop", 999.99, "Electronics", 5},
        {"Mouse", 29.99, "Electronics", 20},
        {"Desk", 199.99, "Furniture", 3},
        {"Chair", 149.99, "Furniture", 8},
        {"Phone", 699.99, "Electronics", 12},
        {"Table", 299.99, "Furniture", 2},
        {"Keyboard", 79.99, "Electronics", 15}
    };
    
    std::cout << "=== Original Inventory ===\n";
    for (const auto& p : inventory) {
        std::cout << p.name << " ($" << p.price << ", " << p.category << ", Stock: " << p.stock << ")\n";
    }
    
    std::cout << "\n=== Expensive Electronics (>$50) ===\n";
    // TODO: Create a pipeline that:
    // 1. Filters Electronics category
    // 2. Filters price > 50
    // 3. Transforms to product names
    // 4. Converts to std::set (for sorting)
    // 5. Prints each name
    
    std::cout << "\n=== Low Stock Items (<=5) ===\n";
    // TODO: Create a pipeline that:
    // 1. Filters stock <= 5
    // 2. Transforms to pairs of (name, stock)
    // 3. Converts to std::vector
    // 4. Prints name and stock count
    
    std::cout << "\n=== Price Categories ===\n";
    // TODO: Create a pipeline that:
    // 1. Transforms products to price ranges: "Budget" (<100), "Mid" (100-500), "Premium" (>500)
    // 2. Converts to std::set to get unique categories
    // 3. Prints each category
    
    std::cout << "\n=== Category Summary ===\n";
    // TODO: Group products by category and show count
    // Use ranges to transform and convert appropriately
    
    return 0;
}