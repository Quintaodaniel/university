/*
 * Problem: G - Playlist (CSES 1141)
 * Description: Given a playlist of n songs, find the length of the longest
 *              sequence of successive unique songs.
 * Approach: Sliding Window (Two Pointers) + Map
 * Complexity: O(n log n)
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    map<int, int> last_pos;
    int ans = 0;
    int left = 0;

    for (int right = 0; right < n; right++) {
        int k;
        cin >> k;

        if (last_pos.count(k) && last_pos[k] >= left) {
            left = last_pos[k] + 1;
        }

        last_pos[k] = right;
        ans = max(ans, right - left + 1);
    }

    cout << ans << '\n';

    return 0;
}