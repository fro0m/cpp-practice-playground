#include <atomic>
#include <iostream>
#include <thread>
#include <vector>

// TODO: Implement the Spinlock class using std::atomic_flag.
// - Remember to use ATOMIC_FLAG_INIT
// - lock() should loop while test_and_set returns true
// - unlock() should call clear
class Spinlock {
    // 1. declare atomic_flag
public:
    void lock() {
        // 2. implement lock loop
    }

    void unlock() {
        // 3. implement unlock
    }
};

int shared_data = 0;
Spinlock sl;

void add_worker() {
    for(int i = 0; i < 1000; i++) {
        // 4. Use the spinlock here!
        shared_data++;
    }
}

int main() {
    std::vector<std::thread> threads;
    for(int i=0; i<10; i++) threads.emplace_back(add_worker);
    for(auto& t : threads) t.join();
    
    std::cout << "Data: " << shared_data << "
";
    return 0;
}
