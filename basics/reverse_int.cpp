#include <iostream>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n {1200}, reversed {0};

    cout << "Original integer: " << n << '\n';
    while(n != 0) {
        int digit {n % 10};
        n /= 10;
        reversed = reversed * 10 + digit;
    }
    cout << reversed << '\n';

    return 0;
}
