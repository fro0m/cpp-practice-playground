#include <atomic>
#include <optional>
#include <array>
#include <vector>
#include <iostream>
#include <thread>

// ── Hazard pointer registry ──────────────────────────────────────────────
// MAX_THREADS hazard slots — one per thread.
// Before reading a pointer, protect() it.
// After releasing, call retire() which defers deletion until safe.

constexpr int MAX_THREADS = 8;

// TODO: declare std::atomic<void*> g_hazards[MAX_THREADS] initialised to nullptr

thread_local int t_id = -1;
std::atomic<int> g_id_counter{0};

int my_id() {
    if (t_id < 0)
        // TODO: assign t_id from g_id_counter (modulo MAX_THREADS)
        t_id = 0;
    return t_id;
}

void hp_protect(void* p) {
    // TODO: store p into g_hazards[my_id()] with seq_cst ordering
}

void hp_release() {
    // TODO: store nullptr into g_hazards[my_id()] with seq_cst ordering
}

bool hp_is_hazardous(void* p) {
    // TODO: scan all g_hazards slots; return true if any holds p
    return false;
}

// TODO: implement retire(T* p):
// Adds p to the thread-local retire list; scans and deletes any entry
// that is no longer hazardous.
template<typename T>
void retire(T* p) {
    // TODO: add p to a thread_local std::vector<T*>
    // TODO: for each pointer in the list, if !hp_is_hazardous(ptr) delete it
}

// ── Lock-free stack using hazard pointers ───────────────────────────────
template<typename T>
class HazardStack {
    struct Node { T data; Node* next{nullptr}; explicit Node(T v): data(std::move(v)){} };
    std::atomic<Node*> head_{nullptr};
public:
    void push(T v) {
        auto* n = new Node(std::move(v));
        n->next = head_.load(std::memory_order_relaxed);
        while (!head_.compare_exchange_weak(n->next, n,
                std::memory_order_release, std::memory_order_relaxed)) {}
    }

    std::optional<T> pop() {
        Node* old = nullptr;
        while (true) {
            old = head_.load(std::memory_order_acquire);
            if (!old) return std::nullopt;

            // TODO: protect old with hp_protect before dereferencing old->next
            // TODO: re-validate that head_ still equals old after protecting
            //       (another thread may have deleted it between load and protect)

            Node* next = old->next;
            if (head_.compare_exchange_weak(old, next,
                    std::memory_order_release, std::memory_order_acquire)) {
                T val = std::move(old->data);
                hp_release();
                retire(old);  // safe deferred deletion
                return val;
            }
            hp_release();
        }
    }
};

int main() {
    HazardStack<int> stack;
    std::atomic<int> total{0};
    const int THREADS    = 4;
    const int PER_THREAD = 2500;

    std::vector<std::thread> prod(THREADS), cons(THREADS);
    for (int i = 0; i < THREADS; ++i)
        prod[i] = std::thread([&] {
            for (int j = 0; j < PER_THREAD; ++j) stack.push(1);
        });
    for (auto& t : prod) t.join();
    for (int i = 0; i < THREADS; ++i)
        cons[i] = std::thread([&] {
            while (auto v = stack.pop())
                total.fetch_add(*v, std::memory_order_relaxed);
        });
    for (auto& t : cons) t.join();

    int expected = THREADS * PER_THREAD;
    std::cout << "Total (expected " << expected << "): " << total.load() << "\n";
    std::cout << "Test " << (total.load() == expected ? "PASSED" : "FAILED") << "\n";
    return 0;
}