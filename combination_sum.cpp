// Problem: Combination Sum
// Difficulty: Medium
// Topic: recursion
//
// Description: Given an array of distinct positive integers candidates and a target integer target, find all unique combinations of candidates where the chosen numbers sum to target. Each number may be used an unlimited number of times.
// Example Input: 4 7 2 3 6 7
// Example Output: 2 2 3 \n 7

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void findCombinations(int index, int target, vector<int>& candidates, vector<int>& current, vector<vector<int>>& result) {
    if (target == 0) {
        result.push_back(current);
        return;
    }
    if (index == (int)candidates.size() || target < 0) {
        return;
    }

    // Option 1: Include the current element (can reuse the same element)
    if (candidates[index] <= target) {
        current.push_back(candidates[index]);
        findCombinations(index, target - candidates[index], candidates, current, result);
        current.pop_back();
    }

    // Option 2: Skip the current element and move to the next
    findCombinations(index + 1, target, candidates, current, result);
}

int main() {
    int n, target;
    if (!(cin >> n >> target)) {
        return 0;
    }

    vector<int> candidates(n);
    for (int i = 0; i < n; i++) {
        cin >> candidates[i];
    }

    sort(candidates.begin(), candidates.end());

    vector<vector<int>> result;
    vector<int> current;

    findCombinations(0, target, candidates, current, result);

    for (const auto& comb : result) {
        for (size_t i = 0; i < comb.size(); i++) {
            cout << comb[i] << (i + 1 == comb.size() ? "" : " ");
        }
        cout << "\n";
    }

    return 0;
}
