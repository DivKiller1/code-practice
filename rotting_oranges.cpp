// Problem: Rotting Oranges
// Difficulty: Medium
// Topic: queue
//
// Description: Given a 2D grid of oranges where 0 is empty, 1 is fresh, and 2 is rotten, return the minimum time needed for all fresh oranges to rot using BFS.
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
    if (!(cin >> rows >> cols)) {
        return 0;
    }

    vector<vector<int>> grid(rows, vector<int>(cols));
    queue<pair<int, int>> q;
    int freshCount = 0;

    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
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
    int dRow[] = {-1, 1, 0, 0};
    int dCol[] = {0, 0, -1, 1};

    while (!q.empty() && freshCount > 0) {
        int sz = q.size();
        for (int i = 0; i < sz; ++i) {
            pair<int, int> curr = q.front();
            q.pop();

            int r = curr.first;
            int c = curr.second;

            for (int d = 0; d < 4; ++d) {
                int nr = r + dRow[d];
                int nc = c + dCol[d];

                if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && grid[nr][
