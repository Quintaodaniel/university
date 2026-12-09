#include <bits/stdc++.h>
#include <graphs-utility.hpp>
using namespace std;

void Generator_Eulerian_Cycle(Graph g) {
    g.get_adj_list();
    vector<int> solution;
    stack<int> s;

    s.push(1);

    while (s.top() != 0) {
        int term1 = s.top() -1;
        int term2 = g.adj_list[term1].front();
       
        s.push(term2);

        g.adj_list[term2].remove(term1);
        g.adj_list[term1].pop_front();
        
        while ((s.top() != 0) && (g.adj_list[s.top()].empty())) {
            solution.push_back(s.top());
            s.pop();
        }
    }

    for (auto node : g.adj_list) {
        if (!node.empty()) {
            cout << "A eulerian cycle not exist in this graph";
            return;
        }
    }

    cout << "Eulerian Cycle: ";
    for (int i : solution) cout << i << " "  << endl;
}

int main() {
    int n, m;
    cin >> n >> m;

    vector<pair<int,int>> e(m, pair<int,int>(0, 0));

    for (int i = 0; i < m; i++)
        cin >> e[i].first >> e[i].second;

    Graph g(n, m, e);
}