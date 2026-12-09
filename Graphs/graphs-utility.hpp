#pragma once

#include <bits/stdc++.h>
using namespace std;

class Graph {
    public:
        int n;
        int m;
        vector<pair<int,int>> e;
        vector<vector<int>> adj_matrix;
        vector<vector<int>> inc_matrix;
        vector<list<int>> adj_list;
        
        Graph(int num_vertice, int num_edge, vector<pair<int,int>> edge_vector) : n(num_vertice), m(num_edge), e(edge_vector) {}

        void get_adj_matrix() {
            this->adj_matrix = adjacency_matrix(this->n, this->m, this->e);
        }

        void get_inc_matrix() {
            this->inc_matrix = incidence_matrix(this->n, this->m, this->e);
        }

        void get_adj_list() {
            this->adj_list = adj_linked_list(this->n, this->m, this->e);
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

    private:

        vector<vector<int>> adjacency_matrix(int n, int m, vector<pair<int,int>>& e) {

            vector<vector<int>> matrix(n, vector<int>(n, 0));

            for (int i = 0; i < m; i++) {
                matrix[e[i].first -1][e[i].second -1]++;

                if (e[i].first == e[i].second) continue;

                matrix[e[i].second -1][e[i].first -1]++;
            }

            return matrix;
        }

        vector<vector<int>> incidence_matrix(int n, int m, vector<pair<int,int>>& e) {

            vector<vector<int>> matrix(n, vector<int>(m, 0));

            for (int i = 0; i < m; i++) {
                matrix[e[i].first -1][i] = 1;
                matrix[e[i].second -1][i] = 1;
            }

            return matrix;
        }

        vector<list<int>> adj_linked_list(int n, int m, vector<pair<int,int>>& e) {

            vector<list<int>> list(n + 1);

            for (int i = 0; i < m; i++) {
                list[e[i].first].push_back(e[i].second);

                if (e[i].first == e[i].second) continue;

                list[e[i].second].push_back(e[i].first);
            }

            return list;
        }
};