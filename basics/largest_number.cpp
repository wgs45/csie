#include <climits>
#include <iostream>
#include <vector>
#include <algorithm>
#include <functional>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<int> n {1, 2, 3, 4, 5};
    size_t len { n.size() };

    sort(n.begin(), n.end(), greater<int>());

    for (size_t i {}; i < n.size(); i++) {
        cout << "Using sort() algorithm: "<< n[0] << ' ' << n[1] << ' ' << n[2] << '\n'; // O(N log N)
        break;
    }

    vector<int> m {3, 1, 5, 2, 4};
    int first { INT_MIN };
    int second { INT_MIN };
    int third { INT_MIN };

    for (size_t i {}; i < n.size(); i++) {
        if (n[i] > first) {
            third = second;
            second = first;
            first = n[i];
        } else if (n[i] > second) {
            third = second;
            second = n[i];
        } else if (n[i] > third) {
            third = n[i];
        }
    }

    cout << "Using modern manual loop: "<< first << ' ' << second << ' ' << third << '\n'; // O(N)

    for (size_t i {}; i < 3; i++) {
        for (size_t j {i + 1}; j < m.size(); j++) {
            if (m[j] > m[i]) {
                swap(m[i], m[j]);
            }
        }
    }

    cout << "Using traditional manual loop: " << n[0] << ' ' << n[1] << ' ' << n[2] << '\n'; // O(3N)

    return 0;
}

