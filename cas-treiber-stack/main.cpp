#include <atomic>
#include <optional>
#include <iostream>
#include <thread>
#include <vector>

template<typename T>
class TreiberStack {
    struct Node {
        T     data;
        Node* next{nullptr};
        explicit Node(T v) : data(std::move(v)) {}
    };

    // TODO: declare std::atomic<Node*> head_ initialised to nullptr

public:
    // TODO: implement push(T val)
    // Pattern:
    //   1. allocate a new Node
    //   2. set n->next = head_.load(relaxed)
    //   3. CAS head_ from n->next to n (retry with compare_exchange_weak)
    void push(T val) {
        // TODO
    }

    // TODO: implement pop() returning std::optional<T>
    // Pattern:
    //   1. load head_ with acquire
    //   2. if null return nullopt
    //   3. CAS head_ from old to old->next
    //   4. on success extract data, delete old node, return value
    std::optional<T> pop() {
        // TODO
        return std::nullopt;
    }
};

int main() {
    TreiberStack<int> stack;
    const int THREADS = 4;
    const int PER_THREAD = 2500;
    std::atomic<int> total{0};

    // Producers push PER_THREAD copies of 1
    std::vector<std::thread> producers(THREADS);
    for (int i = 0; i < THREADS; ++i)
        producers[i] = std::thread([&] {
            for (int j = 0; j < PER_THREAD; ++j) stack.push(1);
        });
    for (auto& t : producers) t.join();

    // Consumers pop everything
    std::vector<std::thread> consumers(THREADS);
    for (int i = 0; i < THREADS; ++i)
        consumers[i] = std::thread([&] {
            while (auto v = stack.pop())
                total.fetch_add(*v, std::memory_order_relaxed);
        });
    for (auto& t : consumers) t.join();

    std::cout << "Total (expected " << THREADS * PER_THREAD << "): "
              << total.load() << "\n";
    std::cout << "Test "
              << (total.load() == THREADS * PER_THREAD ? "PASSED" : "FAILED")
              << "\n";
    return 0;
}