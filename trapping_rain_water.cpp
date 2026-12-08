// Problem: Trapping Rain Water
// Difficulty: Hard
// Topic: arrays
//
// Description: Given an array of non-negative integers representing an elevation map where the width of each bar is 1, compute how much water it can trap after raining.
// Example Input: 12 0 1 0 2 1 0 1 3 2 1 2 1
// Example Output: 6

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n) || n <= 0) {
        cout << 0 << "\n";
        return 0;
    }

    vector<int> height(n);
    for (int i = 0; i < n; i++) {
        cin >> height[i];
    }

    int left = 0;
    int right = n - 1;
    int left_max = 0;
    int right_max = 0;
    long long total_water = 0;

    while (left < right) {
        if (height[left] < height[right]) {
            if (height[left] >= left_max) {
                left_max = height[left];
            } else {
                total_water += left_max - height[left];
            }
            left++;
        } else {
            if (height[right] >= right_max) {
                right_max = height[right];
            } else {
                total_water += right_max - height[right];
            }
            right--;
        }
    }

    cout << total_water << "\n";

    return 0;
}
