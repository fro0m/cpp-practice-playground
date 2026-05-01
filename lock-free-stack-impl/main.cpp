#include <iostream>
#include <atomic>
#include <thread>
#include <vector>

// TODO: Implement LockFreeStack<T> class with:
// - private struct Node { T data; Node* next; }
// - private std::atomic<Node*> head_{nullptr}
//
// - public void push(const T& value)
//   * Create new node
//   * Set new_node->next = head_.load(relaxed)
//   * Loop with compare_exchange_weak until success
//
// - public bool pop(T& value)
//   * Load old_head
//   * Loop with compare_exchange_weak(old_head, old_head->next)
//   * If successful, copy data and delete node
//
// - Destructor: pop all remaining nodes

int main() {
    LockFreeStack<int> stack;
    std::vector<std::thread> threads;
    
    // Multiple threads pushing
    for (int i = 0; i < 4; ++i) {
        threads.emplace_back([&stack, i]() {
            for (int j = 0; j < 100; ++j) {
                stack.push(i * 100 + j);
            }
        });
    }
    
    for (auto& t : threads) {
        t.join();
    }
    
    // Count popped items
    int value;
    int count = 0;
    while (stack.pop(value)) {
        ++count;
    }
    
    std::cout << "Pushed: 400 items\n";
    std::cout << "Popped: " << count << " items\n";
    
    return 0;
}