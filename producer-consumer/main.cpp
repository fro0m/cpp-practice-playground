#include <iostream>
#include <thread>
#include <mutex>
#include <condition_variable>
#include <queue>

// TODO: Implement ThreadSafeQueue<T> class with:
// - private: std::queue<T> queue_
// - private: std::mutex mutex_
// - private: std::condition_variable cv_
// - private: bool done_ = false
// 
// - public: void push(T value)
//   * Lock mutex, push to queue, notify one waiter
// 
// - public: bool pop(T& value)
//   * Lock with unique_lock
//   * Wait until queue not empty or done
//   * If empty and done, return false
//   * Otherwise pop and return true
//
// - public: void mark_done()
//   * Set done_ to true and notify all waiters

int main() {
    ThreadSafeQueue<int> queue;
    
    // Producer thread
    std::thread producer([&queue]() {
        for (int i = 1; i <= 5; ++i) {
            queue.push(i * 10);
            std::cout << "Produced: " << (i * 10) << "\n";
        }
        queue.mark_done();
        std::cout << "Producer done\n";
    });
    
    // Consumer thread
    std::thread consumer([&queue]() {
        int value;
        while (queue.pop(value)) {
            std::cout << "Consumed: " << value << "\n";
        }
        std::cout << "Consumer done\n";
    });
    
    producer.join();
    consumer.join();
    
    return 0;
}