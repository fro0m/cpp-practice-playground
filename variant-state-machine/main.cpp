#include <iostream>
#include <variant>
#include <string>

// TODO: Define state structs
// struct Idle { };
// struct Running { int progress; };
// struct Paused { int saved_progress; };
// struct Completed { std::string result; };

// TODO: Create a State variant type

// TODO: Implement transition functions:
// State start(const Idle&) -> returns Running{0}
// State pause(const Running& r) -> returns Paused{r.progress}
// State resume(const Paused& p) -> returns Running{p.saved_progress}
// State complete(const Running& r) -> returns Completed{"Done at " + progress}
// State reset(const auto&) -> returns Idle{}

// TODO: Create a StateMachine class with:
// - current_state_ member of type State
// - apply_event() method that takes event string and transitions state
// - print_state() method that prints current state using std::visit

// Event strings: "start", "pause", "resume", "complete", "reset"

int main() {
    StateMachine machine;
    
    std::cout << "Initial: ";
    machine.print_state();
    
    machine.apply_event("start");
    std::cout << "After start: ";
    machine.print_state();
    
    machine.apply_event("pause");
    std::cout << "After pause: ";
    machine.print_state();
    
    machine.apply_event("resume");
    std::cout << "After resume: ";
    machine.print_state();
    
    machine.apply_event("complete");
    std::cout << "After complete: ";
    machine.print_state();
    
    machine.apply_event("reset");
    std::cout << "After reset: ";
    machine.print_state();
    
    return 0;
}