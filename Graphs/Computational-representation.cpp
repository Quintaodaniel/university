#include <bits/stdc++.h>
#include <utility.hpp>
using namespace std;

vector<vector<int>> adjacency_matrix(int v, int e, vector<pair<int,int>>& m) {

    vector<vector<int>> matrix(v, vector<int>(v, 0));

    for (int i = 0; i < e; i++) {
        matrix[m[i].first -1][m[i].second -1]++;

        if (m[i].first == m[i].second) continue;

        matrix[m[i].second -1][m[i].first -1]++;
    }

    return matrix;
}

vector<vector<int>> incidence_matrix(int v, int e, vector<pair<int,int>>& m) {

    vector<vector<int>> matrix(v, vector<int>(e, 0));

    for (int i = 0; i < e; i++) {
        matrix[m[i].first -1][i] = 1;
        matrix[m[i].second -1][i] = 1;
    }

    return matrix;
}

vector<list<int>> adj_linked_list(int v, int e, vector<pair<int,int>>& m) {

    vector<list<int>> list(v + 1);

    for (int i = 0; i < e; i++) {
        list[m[i].first].push_back(m[i].second);

        if (m[i].first == m[i].second) continue;

        list[m[i].second].push_back(m[i].first);
    }

    return list;
}

void read_linked_list(vector<list<int>>& list) {
    for (int i = 1; i < list.size(); i++) {
        cout << "[" << i << "]";
        for (int neighbor : list[i]) {
            cout << " -> " << neighbor;
        }
        cout << "\n";
    }
    cout << "\n";
}

void read_matrix(vector<vector<int>>& matrix) {
    for (int i = 0; i < matrix.size(); i++) {
        for (int j = 0; j < matrix[i].size(); j++) {
            cout << matrix[i][j] << "\t";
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

    vector<vector<int>> adj_matrix = adjacency_matrix(v, e, m);
    cout << "\n" << "Adjacency Matrix" << "\n";
    read_matrix(adj_matrix);

    vector<list<int>> list = adj_linked_list(v, e, m);
    cout << "\n" << "linked adjacency list" << "\n";
    read_linked_list(list);

    vector<vector<int>> inc_matrix = incidence_matrix(v, e, m);
    cout << "\n" << "Incidence Matrix" << "\n";
    read_matrix(inc_matrix);
}