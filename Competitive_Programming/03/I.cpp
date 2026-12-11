/*
 * Problem: I - Distinct Values Subarrays II (CSES 2428)
 * Description: Given an array of n integers, calculate the number of
 *              subarrays that have at most k distinct values.
 * Approach: Sliding Window (Two Pointers) + Map
 * Complexity: O(n log n)
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    vector<int> x(n);
    for (int i = 0; i < n; i++) {
        cin >> x[i];
    }

    map<int, int> freq;
    long long ans = 0;
    int left = 0;

    for (int right = 0; right < n; right++) {
        freq[x[right]]++;

        while ((int)freq.size() > k) {
            freq[x[left]]--;
            if (freq[x[left]] == 0) {
                freq.erase(x[left]);
            }
            left++;
        }

        ans += (right - left + 1);
    }

    cout << ans << '\n';

    return 0;
}