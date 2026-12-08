#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj_matriz(int v, int e, vector<pair<int,int>>& m) {

    vector<vector<int>> matriz(v, vector<int>(v, 0));

    for (int i = 0; i < e; i++) {
        matriz[m[i].first -1][m[i].second -1] = 1;
        matriz[m[i].second -1][m[i].first -1] = 1;
    }

    return matriz;
}

vector<list<int>> adj_linked_list(int v, int e, vector<pair<int,int>>& m) {

    vector<list<int>> list(v + 1);

    for (int i = 0; i < e; i++) {
        list[m[i].first].push_back(m[i].second);
        list[m[i].second].push_back(m[i].first);
    }

    return list;
}

void read_linked_list(vector<list<int>>& list) {
    cout << "\n" << "linked adjacency list" << "\n";
    for (int i = 1; i < list.size(); i++) {
        cout << "[" << i << "]";
        for (int neighbor : list[i]) {
            cout << " -> " << neighbor;
        }
        cout << "\n";
    }
    cout << "\n";
}

void read_matriz(vector<vector<int>>& matriz) {
    cout << "\n" << "Adjacency Matrix" << "\n";
    for (int i = 0; i < matriz.size(); i++) {
        for (int j = 0; j < matriz[i].size(); j++) {
            cout << matriz[i][j] << "\t";
        }
        cout << "\n";
    }
    cout << "\n";
}

int main() {
    int v, e;
    cin >> v >> e;

    vector<pair<int,int>> m(e, pair<int,int>(0, 0));

    for (int i = 0; i < e; i++)
        cin >> m[i].first >> m[i].second;

    vector<vector<int>> matriz = adj_matriz(v, e, m);
    read_matriz(matriz);

    vector<list<int>> list = adj_linked_list(v, e, m);
    read_linked_list(list);
}