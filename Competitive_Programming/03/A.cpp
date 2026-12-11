/*
 * Problem: A - Range Xor Queries (CSES 1650)
 * Description: Given an array of n integers, answer q queries for the XOR
 *              of all elements in the range [a, b].
 * Approach: Prefix XOR
 * Complexity: O(n + q)
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, q;
    cin >> n >> q;

    vector<int> pref(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        int x;
        cin >> x;
        pref[i] = pref[i - 1] ^ x;
    }

    while (q--) {
        int a, b;
        cin >> a >> b;
        cout << (pref[b] ^ pref[a - 1]) << '\n';
    }
}