#include <atomic>
#include <optional>
#include <iostream>
#include <thread>
#include <vector>

// ── Buggy stack (ABA-vulnerable) ─────────────────────────────────────────
template<typename T>
class BuggyStack {
    struct Node { T data; Node* next; explicit Node(T v): data(std::move(v)), next(nullptr){} };
    std::atomic<Node*> head_{nullptr};
public:
    void push(T v) {
        Node* n = new Node(std::move(v));
        n->next = head_.load(std::memory_order_relaxed);
        while (!head_.compare_exchange_weak(n->next, n,
                std::memory_order_release, std::memory_order_relaxed)) {}
    }
    std::optional<T> pop() {
        Node* old = head_.load(std::memory_order_acquire);
        while (old) {
            if (head_.compare_exchange_weak(old, old->next,
                    std::memory_order_release, std::memory_order_acquire)) {
                T v = std::move(old->data);
                delete old;  // <-- ABA: another thread may reuse this address!
                return v;
            }
        }
        return std::nullopt;
    }
};

// ── Fixed stack using tagged pointers ────────────────────────────────────
template<typename T>
struct Tagged {
    // TODO: declare T* ptr and uint64_t tag
    bool operator==(const Tagged& o) const noexcept {
        // TODO: compare both ptr AND tag
        return false;
    }
};

template<typename T>
class FixedStack {
    struct Node { T data; Node* next{nullptr}; explicit Node(T v): data(std::move(v)){} };
    // TODO: declare std::atomic<Tagged<Node>> head_ initialised to {nullptr, 0}
public:
    void push(T v) {
        // TODO: allocate Node, CAS head_ with bumped tag on every attempt
    }
    std::optional<T> pop() {
        // TODO: CAS head_ to {old.ptr->next, old.tag+1}
        return std::nullopt;
    }
};

int main() {
    FixedStack<int> stack;
    std::atomic<int> total{0};
    const int THREADS     = 4;
    const int PER_THREAD  = 2500;

    std::vector<std::thread> workers(THREADS * 2);
    for (int i = 0; i < THREADS; ++i)
        workers[i] = std::thread([&] {
            for (int j = 0; j < PER_THREAD; ++j) stack.push(1);
        });
    for (int i = 0; i < THREADS; ++i) workers[i].join();
    for (int i = 0; i < THREADS; ++i)
        workers[THREADS + i] = std::thread([&] {
            while (auto v = stack.pop())
                total.fetch_add(*v, std::memory_order_relaxed);
        });
    for (int i = 0; i < THREADS; ++i) workers[THREADS + i].join();

    int expected = THREADS * PER_THREAD;
    std::cout << "Total (expected " << expected << "): " << total.load() << "\n";
    std::cout << "Test " << (total.load() == expected ? "PASSED" : "FAILED") << "\n";
    return 0;
}