#include <bits/stdc++.h>
#include <utility.hpp>
using namespace std;

struct Graph {
    int v;
    int e;
    vector<int> m;
    vector<vector<int>> adjacency_matrix;
    vector<list<int>> adj_linked_list;
    vector<vector<int>> incidence_matrix;
};

// bool isEulerianCycle()

int main() {
    int v, e;
    cin >> v >> e;

    vector<pair<int,int>> m(e, pair<int,int>(0, 0));

    for (int i = 0; i < e; i++)
        cin >> m[i].first >> m[i].second;

}