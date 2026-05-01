#include <atomic>
#include <mutex>
#include <optional>
#include <iostream>
#include <thread>
#include <vector>
#include <chrono>

// ── Lock-free Treiber stack ─────────────────────────────────────────────
template<typename T>
class LockFreeStack {
    struct Node { T data; Node* next; explicit Node(T v): data(std::move(v)), next(nullptr){} };
    std::atomic<Node*> head_{nullptr};
public:
    // TODO: implement push using CAS retry loop
    void push(T v) { /* TODO */ }
    // TODO: implement pop using CAS retry loop
    std::optional<T> pop() { return std::nullopt; /* TODO */ }
};

// ── Mutex-based stack (for comparison) ─────────────────────────────────
template<typename T>
class MutexStack {
    std::vector<T> data_;
    std::mutex     mtx_;
public:
    void push(T v) { std::lock_guard<std::mutex> lg(mtx_); data_.push_back(std::move(v)); }
    std::optional<T> pop() {
        std::lock_guard<std::mutex> lg(mtx_);
        if (data_.empty()) return std::nullopt;
        T v = std::move(data_.back());
        data_.pop_back();
        return v;
    }
};

template<typename Stack>
long long benchmark(const char* name, int threads, int per_thread) {
    Stack stack;
    auto start = std::chrono::high_resolution_clock::now();

    std::vector<std::thread> workers;
    for (int t = 0; t < threads; ++t) {
        workers.emplace_back([&] {
            for (int i = 0; i < per_thread; ++i) stack.push(i);
            for (int i = 0; i < per_thread; ++i) stack.pop();
        });
    }
    for (auto& w : workers) w.join();

    auto ms = std::chrono::duration_cast<std::chrono::milliseconds>(
                  std::chrono::high_resolution_clock::now() - start).count();
    std::cout << name << " [" << threads << " threads]: " << ms << " ms\n";
    return ms;
}

int main() {
    const int PER_THREAD = 100000;
    for (int t : {1, 2, 4, 8}) {
        benchmark<LockFreeStack<int>>("Lock-free", t, PER_THREAD);
        benchmark<MutexStack<int>>  ("Mutex    ", t, PER_THREAD);
        std::cout << "\n";
    }
    return 0;
}