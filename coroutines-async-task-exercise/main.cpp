#include <coroutine>
#include <iostream>
#include <thread>
#include <chrono>
#include <string>
#include <vector>

// TODO: Implement Task<T> coroutine type for async operations
// Should support:
// - promise_type with appropriate suspend/resume behavior
// - get() method to retrieve result (blocking if not ready)
// - is_ready() method to check completion status

template<typename T>
class Task {
    // TODO: Implement promise_type
    
    // TODO: Implement Task management
};

// TODO: Implement AsyncProcessor class with the following async methods:
// - Task<std::string> fetch_data(int id) - simulates fetching data
// - Task<std::string> transform_data(const std::string& data) - transforms the data  
// - Task<bool> save_data(const std::string& data) - saves processed data

class AsyncProcessor {
public:
    // TODO: Async method to fetch data (simulate 100ms delay)
    // Task<std::string> fetch_data(int id) {
    //     co_await std::suspend_for(100ms); // Simulate network delay
    //     co_return "Data_" + std::to_string(id);
    // }
    
    // TODO: Async method to transform data (simulate 50ms processing)
    // Task<std::string> transform_data(const std::string& data) {
    //     co_await std::suspend_for(50ms); // Simulate processing time
    //     co_return "Processed_" + data;
    // }
    
    // TODO: Async method to save data (simulate 75ms I/O)
    // Task<bool> save_data(const std::string& data) {
    //     co_await std::suspend_for(75ms); // Simulate I/O delay
    //     std::cout << "Saved: " << data << std::endl;
    //     co_return true;
    // }
    
    // TODO: High-level async pipeline method
    // Task<bool> process_pipeline(int id) {
    //     auto raw_data = co_await fetch_data(id);
    //     auto processed_data = co_await transform_data(raw_data);
    //     auto success = co_await save_data(processed_data);
    //     co_return success;
    // }
};

// TODO: Implement a suspend_for awaitable for time delays
// struct suspend_for {
//     std::chrono::milliseconds duration;
//     
//     bool await_ready() const { return duration.count() <= 0; }
//     
//     void await_suspend(std::coroutine_handle<> handle) const {
//         std::thread([handle, this]() {
//             std::this_thread::sleep_for(duration);
//             handle.resume();
//         }).detach();
//     }
//     
//     void await_resume() const {}
// };

int main() {
    AsyncProcessor processor;
    
    std::cout << "Starting async processing pipeline..." << std::endl;
    
    // TODO: Process multiple items concurrently
    std::vector<Task<bool>> tasks;
    for (int i = 1; i <= 3; ++i) {
        tasks.push_back(processor.process_pipeline(i));
    }
    
    // TODO: Wait for all tasks to complete
    std::cout << "Processing " << tasks.size() << " items..." << std::endl;
    
    for (auto& task : tasks) {
        bool success = task.get(); // This should block until ready
        std::cout << "Task completed: " << (success ? "Success" : "Failed") << std::endl;
    }
    
    std::cout << "All processing completed!" << std::endl;
    return 0;
}