// Problem: Rotting Oranges
// Difficulty: Medium
// Topic: queue
//
// Description: Given an m x n grid containing fresh oranges (1), rotten oranges (2), or empty cells (0), determine the minimum number of minutes that must elapse until no cell has a fresh orange. If this is impossible, return -1.
// Example Input: 3 3 2 1 1 1 1 0 0 1 1
// Example Output: 4

#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int m, n;
    if (!(cin >> m >> n)) return 0;

    vector<vector<int>> grid(m, vector<int>(n));
    queue<pair<int, int>> q;
    int fresh_count = 0;

    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> grid[i][j];
            if (grid[i][j] == 2) {
                q.push({i, j});
            } else if (grid[i][j] == 1) {
                fresh_count++;
            }
        }
    }

    if (fresh_count == 0) {
        cout << 0 << "\n";
        return 0;
    }

    int minutes = 0;
    int dr[] = {-1, 1, 0, 0};
    int dc[] = {0, 0, -1, 1};

    while (!q.empty() && fresh_count > 0) {
        int sz = q.size();
        minutes++;
        for (int k = 0; k < sz; ++k) {
            pair<int, int> current = q.front();
            q.pop();

            int r = current.first;
            int c = current.second;

            for (int i = 0; i < 4; ++i) {
                int nr = r + dr[i];
                int nc = c + dc[i];

                if (nr >= 0 && nr < m && nc >= 0 && nc < n && grid[nr][nc] == 1) {
                    grid[nr][nc] = 2;
                    fresh_count--;
                    q.push({nr, nc});
                }
            }
        }
    }

    if (fresh_count > 0) {
        cout << -1 << "\n";
    } else {
        cout << minutes << "\n";
    }

    return 0;
}
