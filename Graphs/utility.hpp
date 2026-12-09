#pragma once

vector<vector<int>> adjacency_matrix(int v, int e, vector<pair<int,int>>& m);

vector<vector<int>> incidence_matrix(int v, int e, vector<pair<int,int>>& m);

vector<list<int>> adj_linked_list(int v, int e, vector<pair<int,int>>& m);

void read_linked_list(vector<list<int>>& list);

void read_matrix(vector<vector<int>>& matrix);