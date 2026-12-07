// Problem: Rotting Oranges
// Difficulty: Medium
// Topic: queue
//
// Description: Given a grid of fresh (1), rotten (2), and empty (0) cells, determine the minimum time elapsed until no fresh orange remains using BFS with a queue. Return -1 if impossible.
// Example Input: 3 3\n2 1 1\n1 1 0\n0 1 1
// Example Output: 4

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int rows, cols;
    if (!(cin >> rows >> cols)) return 0;

    vector<vector<int>> grid(rows, vector<int>(cols));
    queue<pair<int, int>> q;
    int freshCount = 0;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> grid[i][j];
            if (grid[i][j] == 2) {
                q.push({i, j});
            } else if (grid[i][j] == 1) {
                freshCount++;
            }
        }
    }

    if (freshCount == 0) {
        cout << 0 << "\n";
        return 0;
    }

    int minutes = 0;
    int dr[] = {-1, 1, 0, 0};
    int dc[] = {0, 0, -1, 1};

    while (!q.empty() && freshCount > 0) {
        int sz = q.size();
        minutes++;

        for (int i = 0; i < sz; i++) {
            pair<int, int> curr = q.front();
            q.pop();

            int r = curr.first;
            int c = curr.second;

            for (int d = 0; d < 4; d++) {
                int nr = r + dr[d];
                int nc = c + dc[d];

                if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && grid[nr][nc] == 1) {
                    grid[
