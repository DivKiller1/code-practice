// Problem: Lowest Common Ancestor in a Tree
// Difficulty: Medium
// Topic: trees
//
// Description: Given a tree with N nodes rooted at node 1 and Q queries, find the lowest common ancestor (LCA) of node pairs u and v using binary lifting.
// Example Input: 5 4\n1 2\n1 3\n2 4\n2 5\n4 5\n4 3\n2 3\n1 4
// Example Output: 2\n1\n1\n1

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const int LOGN = 20;

void dfs(int u, int p, int d, const vector<vector<int>>& adj, vector<vector<int>>& up, vector<int>& depth) {
    depth[u] = d;
    up[u][0] = p;
    for (int i = 1; i < LOGN; i++) {
        up[u][i] = up[up[u][i - 1]][i - 1];
    }
    for (int v : adj[u]) {
        if (v != p) {
            dfs(v, u, d + 1, adj, up, depth);
        }
    }
}

int get_lca(int u, int v, const vector<vector<int>>& up, const vector<int>& depth) {
    if (depth[u] < depth[v]) {
        swap(u, v);
    }
    
    for (int i = LOGN - 1; i >= 0; i--) {
        if (depth[u] - (1 << i) >= depth[v]) {
            u = up[u][i];
        }
    }
    
    if (u == v) {
        return u;
    }
    
    for (int i = LOGN - 1; i >= 0; i--) {
        if (up[u][i] != up[v][i]) {
            u = up[u][i];
            v = up[v][i];
        }
    }
    
    return up[u][0];
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, q;
    if (!(cin >> n >> q)) return 0;

    vector<vector<int>> adj(n + 1
