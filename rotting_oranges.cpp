// Problem: Rotting Oranges
// Difficulty: Medium
// Topic: queue
//
// Description: Given a 2D grid containing empty cells (0), fresh oranges (1), and rotten oranges (2), return the minimum minutes needed for all fresh oranges to rot using BFS. Return -1 if impossible.
// Example Input: 3 3 2 1 1 1 1 0 0 1 1
// Example Output: 4

#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int rows, cols;
    if (!(cin >> rows >> cols)) return 0;

    vector<vector<int>> grid(rows, vector<int>(cols));
    queue<pair<int, int>> q;
    int freshCount = 0;

    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < cols; ++c) {
            cin >> grid[r][c];
            if (grid[r][c] == 2) {
                q.push({r, c});
            } else if (grid[r][c] == 1) {
                freshCount++;
            }
        }
    }

    if (freshCount == 0) {
        cout << 0 << "\n";
        return 0;
    }

    int minutes = 0;
    vector<pair<int, int>> directions = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

    while (!q.empty() && freshCount > 0) {
        int sz = q.size();
        bool rottedAny = false;

        for (int i = 0; i < sz; ++i) {
            auto curr = q.front();
            q.pop();

            int r = curr.first;
            int c = curr.second;

            for (auto dir : directions) {
                int nr = r + dir.first;
                int nc = c + dir.second;

                if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && grid[nr][nc] == 1) {
                    grid[nr][nc] = 2;
                    freshCount--;
                    q.push({nr, nc});
                    rottedAny = true;
                }
            }
        }

        if (rottedAny) {
            minutes++;
        }
    }

    if (freshCount == 0) {
        cout << minutes << "\n";
    } else {
        cout << -1 << "\n";
    }

    return 0;
}
