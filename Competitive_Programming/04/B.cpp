#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n, a, b, dif = 1e18;
    cin >> n;

    for (long long i = 1; i * i <= n; i++) {
        if (n % i == 0) {
            if ((n / i) - i < dif) {
                a = i;
                b = n / i;
                dif = b - a;
            }
        }
    }

    cout << to_string(b).size();
}