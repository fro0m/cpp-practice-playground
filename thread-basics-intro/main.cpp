#include <iostream>
#include <thread>
#include <vector>
#include <chrono>

// TODO: Implement worker_function that:
// - Takes an id parameter
// - Prints "Worker X starting"
// - Sleeps for 100ms
// - Prints "Worker X done"

int main() {
    std::cout << "Main thread starting\n";
    std::cout << "Hardware cores: " 
              << std::thread::hardware_concurrency() << "\n\n";
    
    // TODO: Create 3 threads using worker_function with ids 1, 2, 3
    
    // TODO: Join all threads
    
    std::cout << "\nAll threads completed\n";
    return 0;
}