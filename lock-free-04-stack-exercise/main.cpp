#include <atomic>
#include <iostream>
#include <thread>
#include <vector>

template<typename T>
class LockFreeStack {
    struct Node {
        T data;
        Node* next;
        Node(T d) : data(d), next(nullptr) {}
    };
    std::atomic<Node*> head{nullptr};

public:
    void push(T data) {
        // TODO: Implement lock-free push
        // 1. create new node
        // 2. Load head to node->next
        // 3. Try to CAS the head
    }
    
    // Simple verification (not fully thread-safe for demo)
    int peek() { return head.load() ? head.load()->data : -1; }
};

int main() {
    LockFreeStack<int> stack;
    
    auto pusher = [&stack](int val) {
        for(int i = 0; i < 100; i++) stack.push(val);
    };
    
    std::vector<std::thread> threads;
    for(int i=0; i<10; i++) threads.emplace_back(pusher, 42);
    for(auto& t : threads) t.join();
    
    std::cout << "Stack initialized and top element: " << stack.peek() << "
";
    return 0;
}
