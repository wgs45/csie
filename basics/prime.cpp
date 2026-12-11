#include <iostream>
using namespace std;

bool is_prime(long long num) {
    if (num <= 1) return false;
    if (num == 2) return true;
    if (num % 2 == 0) return false;

    for (long long i {3}; i * i <= num; i += 2) {
        if (num % i == 0) return false;
    }

    return true;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long num {15};

    if (is_prime(num)) {
        cout << num << " is a prime number." << '\n';
    } else {
        cout << num << " is not a prime number." << '\n';
    }

    return 0;
}
