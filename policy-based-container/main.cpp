#include <iostream>
#include <vector>
#include <array>
#include <stdexcept>
#include <mutex>

// TODO: Implement storage policies:
// template<typename T> struct DynamicStorage { using Container = std::vector<T>; }
// template<typename T, size_t N> struct FixedStorage { 
//   struct Container { T data[N]; size_t size; }; 
// }
// Each should provide: add(), get(), size() static methods

// TODO: Implement error policies:
// struct ThrowOnError { static void handle(const char*); } - throws exception
// struct IgnoreError { static void handle(const char*); } - does nothing

// TODO: Implement thread-safety policies:
// struct ThreadSafe { 
//   using Lock = std::lock_guard<std::mutex>; 
//   static std::mutex& get_mutex(); 
// }
// struct NoThreadSafety { 
//   struct Lock { Lock(int) {} }; 
//   static int get_mutex() { return 0; } 
// }

// TODO: Create SmartContainer template:
// template<typename T, template<typename> class StoragePolicy, 
//          typename ErrorPolicy, typename ThreadPolicy>
// class SmartContainer
// Methods: add(), get(), size()
// Use ThreadPolicy::Lock for thread safety where needed

int main() {
    // Dynamic storage, throw on error, no thread safety
    SmartContainer<int, DynamicStorage, ThrowOnError, NoThreadSafety> container1;
    container1.add(10);
    container1.add(20);
    std::cout << "Container 1 size: " << container1.size() << std::endl;
    std::cout << "Container 1[0]: " << container1.get(0) << std::endl;
    
    // Fixed storage, ignore errors
    SmartContainer<int, FixedStorage<int, 5>::template Type, 
                   IgnoreError, NoThreadSafety> container2;
    container2.add(1);
    container2.add(2);
    std::cout << "\nContainer 2 size: " << container2.size() << std::endl;
    
    try {
        container1.get(100); // Should throw
    } catch (const std::exception& e) {
        std::cout << "\nCaught exception: " << e.what() << std::endl;
    }
    
    return 0;
}