#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    long long y;
    cin >> n >> y;

    y /= 1000;
    for (int a = 0; a <= n; a++) {
        for (int b = 0; b <= n - a; b++) {
            int c = n - a - b;
            if ((10 * a) + (5 * b) + c == y) {
                cout << a << " " << b << " " << c << "\n";
                return 0;
            }
        }
    }

    cout << "-1 -1 -1\n";
    return 0;
}