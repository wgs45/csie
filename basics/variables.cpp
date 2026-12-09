#include <iostream>
#include <vector>

// Note: In production code, avoid `using namespace std;` at global scope to prevent
// name collisions. Qualifying names with `std::` is the professional standard.

int main() {
    // Fast I/O optimization (commonly used in competitive programming, not needed in standard apps)
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr); // `nullptr` (C++11) is type-safe and preferred over `NULL`

    // =========================================================================
    // 1. Copy-Initialization (C / C++98)
    // =========================================================================
    // Copies the value on the right into the variable on the left.
    // Risk: Silently allows narrowing conversions (data loss).
    int a = 5;
    int b = 6.9; // Compiles, but silently truncates to 6 (potential bug)

    // =========================================================================
    // 2. Direct-Initialization (C++98)
    // =========================================================================
    // Directly invokes a matching constructor or conversion.
    // Risk: Also allows narrowing conversions and can suffer from the "Most Vexing Parse"
    // (where `MyClass obj();` is parsed as a function declaration instead of an object).
    int c(7);
    int d(8.9); // Compiles, silently truncates to 8

    // =========================================================================
    // 3. Direct-List-Initialization / Brace Initialization (C++11 - Recommended)
    // =========================================================================
    // The modern C++ standard for initializing variables and objects.
    // Benefit 1: Enforces type safety by forbidding narrowing conversions at compile time.
    // Benefit 2: Uniform syntax across primitives, containers, and custom classes.
    int e{9};
    // int f{10.5}; // COMPILER ERROR: Narrowing conversion from 'double' to 'int'

    // =========================================================================
    // 4. Value-Initialization (C++11 - Recommended for zeroing)
    // =========================================================================
    // Empty braces guarantee zero-initialization for built-in types (0, 0.0, false, nullptr)
    // and call the default constructor for class types.
    // Benefit: Eliminates undefined behavior caused by uninitialized garbage memory.
    int i{}; // Guaranteed to be 0
    int j{}; // Guaranteed to be 0
    // int uninitialized; // DANGEROUS: Contains indeterminate garbage value

    // =========================================================================
    // 5. Key Exceptions to Keep in Mind (Professional Reference)
    // =========================================================================
    // Exception A: Type deduction (`auto`)
    // Prefer `=` with `auto` to avoid older C++11/14 `std::initializer_list` quirks.
    auto k = 11; // Deduces `int` cleanly

    // Exception B: Container constructors (`std::vector`)
    // Braces prioritize list elements over size/fill constructors.
    std::vector<int> vec_size(5, 10); // Parentheses: 5 elements, all initialized to 10
    std::vector<int> vec_list{5, 10}; // Braces: 2 elements with values 5 and 10

    std::cout << "a: " << a << ", e: " << e << ", i: " << i << '\n';

    return 0;
}

