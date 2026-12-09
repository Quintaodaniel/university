#include <bits/stdc++.h>
#include <graphs-utility.hpp>
using namespace std;

void Generator_Eulerian_Cycle(Graph g) {
    stack<int> s;

}

int main() {
    int n, m;
    cin >> n >> m;

    vector<pair<int,int>> e(m, pair<int,int>(0, 0));

    for (int i = 0; i < m; i++)
        cin >> e[i].first >> e[i].second;

    Graph g(n, m, e);

}