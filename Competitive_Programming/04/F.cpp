#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<string> solution;
    int total = 0;
    string s;
    cin >> s;

    sort(s.begin(), s.end());

    do
    {
        total++;
        solution.push_back(s);
    } while (next_permutation(s.begin(), s.end()));
    
    cout << total << "\n";
    for (auto i : solution) cout << i << "\n";
}