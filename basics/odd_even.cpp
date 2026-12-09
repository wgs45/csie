#include <iostream>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n {2};

    if (n > 1 && n % 2 == 0) {
        cout << n << " is an odd number." << '\n';
    } else {
        cout << n << " is an even number." << '\n';
    }

    return 0;
}
