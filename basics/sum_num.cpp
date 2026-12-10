#include <iostream>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int a {3131231}, b {6371731}, result {};

    result = a + b;
    cout << a << " + " << b << " = " << result << '\n';
    cout << a << " * " << b << " = " << a * b << '\n';
    cout << a << " / " << b << " = " << a / b << '\n';

    return 0;
}
