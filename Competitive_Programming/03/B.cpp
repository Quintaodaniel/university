/*
 * Problem: B - Forest Queries (CSES 1652)
 * Description: Given an n x n forest grid, answer q queries for the number
 *              of trees inside a given rectangle (y1, x1) to (y2, x2).
 * Approach: 2D Prefix Sum
 * Complexity: O(n^2 + q)
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, q;
    cin >> n >> q;

    vector<vector<int>> pref(n + 1, vector<int>(n + 1, 0));

    for (int y = 1; y <= n; y++) {
        for (int x = 1; x <= n; x++) {
            char c;
            cin >> c;
            int tree = (c == '*') ? 1 : 0;
            pref[y][x] = tree + pref[y - 1][x] + pref[y][x - 1] - pref[y - 1][x - 1];
        }
    }

    while (q--) {
        int y1, x1, y2, x2;
        cin >> y1 >> x1 >> y2 >> x2;
        int ans = pref[y2][x2] - pref[y1 - 1][x2] - pref[y2][x1 - 1] + pref[y1 - 1][x1 - 1];
        cout << ans << '\n';
    }

    return 0;
}