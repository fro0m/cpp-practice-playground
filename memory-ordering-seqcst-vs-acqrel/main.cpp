#include <atomic>
#include <iostream>
#include <thread>
#include <vector>
#include <chrono>

// TODO: implement three counter variants using different memory orderings.

// Version 1: relaxed (no synchronisation guarantees, only atomicity)
void increment_relaxed(std::atomic<long long>& c, int n) {
    for (int i = 0; i < n; ++i)
        c.fetch_add(1, /* TODO: use relaxed */ std::memory_order_seq_cst);
}

// Version 2: acquire-release (synchronises paired stores/loads)
void increment_acqrel(std::atomic<long long>& c, int n) {
    for (int i = 0; i < n; ++i)
        c.fetch_add(1, /* TODO: use acq_rel */ std::memory_order_seq_cst);
}

// Version 3: seq_cst (total global order, default)
void increment_seqcst(std::atomic<long long>& c, int n) {
    for (int i = 0; i < n; ++i)
        c.fetch_add(1, std::memory_order_seq_cst);
}

template<typename Fn>
long long benchmark(Fn fn, const char* name, int threads, int per_thread) {
    std::atomic<long long> counter{0};
    auto start = std::chrono::high_resolution_clock::now();

    std::vector<std::thread> workers;
    for (int i = 0; i < threads; ++i)
        workers.emplace_back([&] { fn(counter, per_thread); });
    for (auto& t : workers) t.join();

    auto end = std::chrono::high_resolution_clock::now();
    long long ms = std::chrono::duration_cast<std::chrono::milliseconds>(end - start).count();
    std::cout << name << ": " << ms << " ms, count=" << counter.load() << "\n";
    return ms;
}

int main() {
    const int THREADS     = 4;
    const int PER_THREAD  = 5'000'000;

    auto r  = benchmark(increment_relaxed, "relaxed  ", THREADS, PER_THREAD);
    auto ar = benchmark(increment_acqrel,  "acq_rel  ", THREADS, PER_THREAD);
    auto sc = benchmark(increment_seqcst,  "seq_cst  ", THREADS, PER_THREAD);

    std::cout << "\nRelaxed was " << (sc > 0 ? sc / std::max(r, 1LL) : 0)
              << "x faster than seq_cst\n";
    return 0;
}