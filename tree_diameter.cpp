// Problem: Tree Diameter
// Difficulty: Medium
// Topic: trees
//
// Description: Given an undirected tree with N nodes and N-1 edges, calculate the diameter
// of the tree, defined as the number of edges in the longest simple path between any two nodes.
// Example Input: 5 \n 1 2 \n 1 3 \n 2 4 \n 2 5
// Example Output: 3

#include <bits/stdc++.h>
using namespace std;

// Function to perform BFS and return {farthest_node, max_distance}
pair<int, int> bfs(int start_node, int n, const vector<vector<int>>& adj) {
    vector<int> dist(n + 1, -1);
    queue<int> q;

    q.push(start_node);
    dist[start_node] = 0;

    int farthest_node = start_node;
    int max_dist = 0;

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        if (dist[u] > max_dist) {
            max_dist = dist[u];
            farthest_node = u;
        }

        for (int v : adj[u]) {
            if (dist[v] == -1) {
                dist[v] = dist[u] + 1;
                q.push(v);
            }
        }
    }

    return {farthest_node, max_dist};
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    if (n <= 1) {
        cout << 0 << "\n";
        return 0;
    }

    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < n - 1; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back
