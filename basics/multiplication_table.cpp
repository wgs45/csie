#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    for (size_t i {1}; i <= 10; i++) {
        for (size_t j {1}; j <= 10; j++) {
            cout << setw(2) << j << " * "
                 << setw(2) << i << " = "
                 << setw(3) << (i * j) << "  ";
        }
        cout << '\n';
    }

    return 0;
}
