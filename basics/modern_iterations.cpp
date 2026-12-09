#include <array>
#include <iostream>
#include <vector>

int main() {
    std::vector<int> dyn_arr {1, 2, 3, 4, 5};     // Dynamic size (Heap)
    std::array<int, 5> fixed_arr {1, 2, 3, 4, 5}; // Fixed size (Stack)

    // 1. Best default: Range-based loop (no size_t needed)
    for (const auto& item : dyn_arr) {
        std::cout << item << '\n';
    }
    std::cout << '\n';

    // 2. If you need an index: Match size_t
    for (std::size_t i {}; i < dyn_arr.size(); ++i) {
        std::cout << dyn_arr[i] << '\n';
    }
    std::cout << '\n';

    // 3. C++20 safe reverse loop using std::ssize() (signed size)
    for (auto i = std::ssize(dyn_arr) - 1; i >= 0; --i) {
         std::cout << dyn_arr[i] << ' ';
    }
}

