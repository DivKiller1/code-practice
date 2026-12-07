// Problem: Minimum Swaps to Sort
// Difficulty: Medium
// Topic: sorting
//
// Description: Given an array of n distinct integers, find the minimum number of swaps required to sort the array in ascending order.
// Example Input: 4
// 4 3 2 1
// Example Output: 2

#include <bits/stdc++.h>
using namespace std;

int minSwaps(vector<int>& nums) {
    int n = nums.size();
    vector<pair<int, int>> arrPos(n);
    for (int i = 0; i < n; i++) {
        arrPos[i].first = nums[i];
        arrPos[i].second = i;
    }

    sort(arrPos.begin(), arrPos.end());

    vector<bool> visited(n, false);
    int ans = 0;

    for (int i = 0; i < n; i++) {
        if (visited[i] || arrPos[i].second == i) {
            continue;
        }

        int cycle_size = 0;
        int j = i;

        while (!visited[j]) {
            visited[j] = true;
            j = arrPos[j].second;
            cycle_size++;
        }

        if (cycle_size > 0) {
            ans += (cycle_size - 1);
        }
    }

    return ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cout << minSwaps(nums) << "\n";

    return 0;
}
