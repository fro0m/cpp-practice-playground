#include <iostream>
#include <vector>
#include <memory>
#include <type_traits>

// TODO: Create a generic Stack template
template<typename T, size_t N = 100>
class Stack {
    // TODO: Implement stack with fixed capacity N
    // Should have push, pop, top, empty, size methods
};

// TODO: Create specialization for bool (bit-packed storage)
template<size_t N>
class Stack<bool, N> {
    // TODO: Implement space-efficient bool stack
    // Use bit manipulation for storage
};

// TODO: Create specialization for pointers (with null checking)
template<typename T, size_t N>
class Stack<T*, N> {
    // TODO: Implement pointer stack with automatic null checking
};

// TODO: Function template with type deduction
template<typename T>
auto make_stack(std::initializer_list<T> init) {
    // TODO: Create and return appropriate stack type
    // Deduce size from initializer list
}

// TODO: Variadic template function to create stack from arguments
template<typename... Args>
auto make_stack_from_args(Args&&... args) {
    // TODO: Create stack and push all arguments
    // Use perfect forwarding
}

// TODO: Template alias for common stack types
template<typename T>
using SmallStack = Stack<T, 10>;

template<typename T>
using LargeStack = Stack<T, 1000>;

// TODO: Concept to check if type is stackable
template<typename T>
concept Stackable = std::is_copy_constructible_v<T> && std::is_destructible_v<T>;

// TODO: Function template with concept constraint
template<Stackable T>
void print_stack_info(const Stack<T>& stack) {
    // TODO: Print stack information
}

int main() {
    std::cout << "=== Generic Stack Template Demo ===" << std::endl;
    
    // TODO: Test basic stack operations
    Stack<int, 5> int_stack;
    // TODO: Push some values and test operations
    
    // TODO: Test bool specialization
    Stack<bool, 8> bool_stack;
    // TODO: Test bit-packed storage
    
    // TODO: Test pointer specialization
    Stack<int*, 5> ptr_stack;
    int value = 42;
    // TODO: Test null checking
    
    // TODO: Test type deduction
    auto deduced_stack = make_stack({1, 2, 3, 4, 5});
    
    // TODO: Test variadic template
    auto variadic_stack = make_stack_from_args(10, 20, 30);
    
    // TODO: Test template aliases
    SmallStack<std::string> small_string_stack;
    
    std::cout << "All stack operations completed successfully!" << std::endl;
    
    return 0;
}
    expectedOutput: 'Generic Stack Template Demo
Int stack size: 3
Bool stack uses 1 bytes for 8 bools
Pointer stack prevents null pointers
Deduced stack type: Stack<int, 5>
Variadic stack size: 3
All stack operations completed successfully!',
    hints: [
      'Use std::array or C-array for fixed-size storage',
      'Bool specialization: use std::bitset or manual bit manipulation',
      'Pointer specialization: check for nullptr in push()',
      'Type deduction: use decltype and auto return type',
      'Perfect forwarding: std::forward<Args>(args)...',
      'Template aliases are just type synonyms',
      'Concepts provide compile-time type checking'
    ],
    feature: 'template-basics',
    relatedTheory: 'template-basics'
  },

  {
    id: 'sfinae-concepts-exercise',
    title: 'Type Detection and Concept Constraints',
    standard: 'templates',
    difficulty: 'advanced',
    description: 'Implement SFINAE-based type detection and convert to modern concepts for cleaner template constraints.',
    starterCode: `#include <iostream>
#include <type_traits>
#include <concepts>
#include <vector>
#include <string>
#include <iterator>

// === SFINAE TYPE DETECTION ===

// TODO: Implement has_begin detection using SFINAE
template<typename T>
struct has_begin {
    // TODO: Use SFINAE to detect if T has begin() method
    // Hint: Use decltype and std::declval
    static constexpr bool value = false; // TODO: Implement
};

// TODO: Implement has_size detection
template<typename T>
struct has_size {
    // TODO: Detect if T has size() method returning size_t-convertible type
    static constexpr bool value = false; // TODO: Implement
};

// TODO: Implement is_iterable detection (has begin and end)
template<typename T>
struct is_iterable {
    // TODO: Combine begin/end detection
    static constexpr bool value = false; // TODO: Implement
};

// TODO: SFINAE-based function overloading
template<typename T>
auto print_container_sfinae(const T& container) 
    -> std::enable_if_t<has_size<T>::value && is_iterable<T>::value> {
    // TODO: Print container with size information
}

template<typename T>
auto print_container_sfinae(const T& item)
    -> std::enable_if_t<!has_size<T>::value || !is_iterable<T>::value> {
    // TODO: Print single item
}

// === MODERN CONCEPTS (C++20) ===

// TODO: Define basic concepts
template<typename T>
concept HasBegin = requires(T t) {
    // TODO: Require begin() method
};

template<typename T>
concept HasSize = requires(T t) {
    // TODO: Require size() method returning size_t-convertible
};

template<typename T>
concept Iterable = requires(T t) {
    // TODO: Require both begin() and end()
};

template<typename T>
concept Container = HasSize<T> && Iterable<T>;

// TODO: More advanced concepts
template<typename T>
concept RandomAccessContainer = Container<T> && requires(T t, size_t i) {
    // TODO: Require operator[] for random access
};

template<typename T>
concept Printable = requires(T t) {
    // TODO: Require that T can be printed to std::cout
};

// TODO: Concept composition
template<typename T>
concept PrintableContainer = Container<T> && Printable<T>;

// === CONCEPT-CONSTRAINED FUNCTIONS ===

// TODO: Function using concepts
template<Container T>
void print_container_modern(const T& container) {
    // TODO: Print container using modern concepts
}

template<Printable T>
requires (!Container<T>)
void print_container_modern(const T& item) {
    // TODO: Print single item
}

// TODO: Advanced concept usage
template<RandomAccessContainer T>
auto get_middle_element(const T& container) {
    // TODO: Return middle element using operator[]
}

template<Container T>
requires (!RandomAccessContainer<T>)
auto get_middle_element(const T& container) {
    // TODO: Return middle element using iterators (slower)
}

// === CONCEPT-BASED ALGORITHMS ===

// TODO: Generic algorithm with concept constraints
template<Container T, typename Predicate>
requires std::predicate<Predicate, typename T::value_type>
size_t count_if_modern(const T& container, Predicate pred) {
    // TODO: Count elements satisfying predicate
    return 0; // TODO: Implement
}

// TODO: Type-safe numeric operations
template<typename T>
concept Numeric = std::is_arithmetic_v<T>;

template<Container T>
requires Numeric<typename T::value_type>
auto sum_container(const T& container) {
    // TODO: Sum all elements in container
}

// === TEST FRAMEWORK ===

void test_sfinae_detection() {
    std::cout << "=== SFINAE Type Detection ===" << std::endl;
    
    // TODO: Test type detection
    std::cout << "vector<int> has_begin: " << has_begin<std::vector<int>>::value << std::endl;
    std::cout << "vector<int> has_size: " << has_size<std::vector<int>>::value << std::endl;
    std::cout << "int has_begin: " << has_begin<int>::value << std::endl;
    
    // TODO: Test SFINAE function overloading
    std::vector<int> vec = {1, 2, 3, 4, 5};
    std::string str = "hello";
    int number = 42;
    
    print_container_sfinae(vec);
    print_container_sfinae(str);
    print_container_sfinae(number);
}

void test_modern_concepts() {
    std::cout << "\n=== Modern Concepts ===" << std::endl;
    
    // TODO: Test concept constraints
    std::vector<int> vec = {1, 2, 3, 4, 5};
    std::string str = "hello";
    
    print_container_modern(vec);
    print_container_modern(str);
    
    // TODO: Test advanced concepts
    auto middle_vec = get_middle_element(vec);
    std::cout << "Middle element: " << middle_vec << std::endl;
    
    // TODO: Test concept-based algorithms
    auto count = count_if_modern(vec, [](int x) { return x > 2; });
    std::cout << "Elements > 2: " << count << std::endl;
    
    auto sum = sum_container(vec);
    std::cout << "Sum: " << sum << std::endl;
}

int main() {
    test_sfinae_detection();
    test_modern_concepts();
    
    return 0;
}