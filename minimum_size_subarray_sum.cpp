// Problem: Minimum Size Subarray Sum
// Difficulty: Medium
// Topic: sliding window
//
// Description: Given an array of positive integers nums and a positive integer target, return the minimal length of a contiguous subarray whose sum is greater than or equal to target. If there is no such subarray, return 0.
// Example Input: n = 6, target = 7, nums = 2 3 1 2 4 3
// Example Output: 2

#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

int minSubArrayLen(int target, const vector<int>& nums) {
    int n = nums.size();
    int minLen = INT_MAX;
    int currentSum = 0;
    int left = 0;

    for (int right = 0; right < n; ++right) {
        currentSum += nums[right];

        while (currentSum >= target) {
            minLen = min(minLen, right - left + 1);
            currentSum -= nums[left];
            left++;
        }
    }

    return minLen == INT_MAX ? 0 : minLen;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, target;
    if (!(cin >> n >> target)) {
        return 0;
    }

    vector<int> nums(n);
    for (int i = 0; i < n; ++i) {
        cin >> nums[i];
    }

    int result = minSubArrayLen(target, nums);
    cout << result << "\n";

    return 0;
}
