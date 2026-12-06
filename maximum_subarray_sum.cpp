// Problem: Maximum Subarray Sum
// Difficulty: Medium
// Topic: arrays
//
// Description: Given an array of integers, find the contiguous subarray (containing at least one number) which has the largest sum and return its sum.
// Example Input: 9 -2 1 -3 4 -1 2 1 -5 4
// Example Output: 6

#include <bits/stdc++.h>
using namespace std;

int maxSubArray(const vector<int>& nums) {
    if (nums.empty()) return 0;
    
    int max_so_far = nums[0];
    int curr_max = nums[0];
    
    for (size_t i = 1; i < nums.size(); i++) {
        curr_max = max(nums[i], curr_max + nums[i]);
        max_so_far = max(max_so_far, curr_max);
    }
    
    return max_so_far;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n) || n <= 0) {
        return 0;
    }

    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int result = maxSubArray(nums);
    cout << result << "\n";

    return 0;
}
