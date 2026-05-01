#include <atomic>
#include <iostream>
#include <thread>
#include <cassert>

// This code has a data race: the consumer may read stale data.
// Your task: fix ONLY the memory_order arguments — do not change the logic.

std::atomic<bool> ready{false};
int               payload = 0;  // non-atomic, protected by ready flag

void producer() {
    payload = 42;
    // BUG: relaxed store does not synchronise with the consumer's load
    ready.store(true, std::memory_order_relaxed);  // TODO: fix this ordering
}

void consumer() {
    // BUG: relaxed load does not see the producer's writes
    while (!ready.load(std::memory_order_relaxed)) {}  // TODO: fix this ordering
    // After the fix, payload is guaranteed to be 42 here
    std::cout << "payload = " << payload << "\n";
    assert(payload == 42 && "Memory ordering bug!");
}

// BONUS: fix the message-passing pattern below using acquire/release.
std::atomic<int> message{0};
int data_a = 0, data_b = 0;

void sender() {
    data_a = 10;
    data_b = 20;
    // TODO: publish the message with the correct ordering
    message.store(1, std::memory_order_relaxed);  // TODO: fix
}

void receiver() {
    // TODO: wait with the correct ordering
    while (message.load(std::memory_order_relaxed) == 0) {}  // TODO: fix
    std::cout << "data_a=" << data_a << " data_b=" << data_b << "\n";
    assert(data_a == 10 && data_b == 20);
}

int main() {
    std::thread p(producer), c(consumer);
    p.join(); c.join();

    std::thread s(sender), r(receiver);
    s.join(); r.join();

    std::cout << "All assertions passed\n";
    return 0;
}