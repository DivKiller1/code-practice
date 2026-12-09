// Problem: Capacity To Ship Packages Within D Days
// Difficulty: Medium
// Topic: binary search
//
// Description: Given an array of package weights and an integer days, find the minimum ship capacity required to convey all packages within the given days in order.
// Example Input: weights = [1, 2, 3, 4, 5, 6, 7, 8, 9, 10], days = 5
// Example Output: 15

#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>

using namespace std;

bool canShip(const vector<int>& weights, int days, int capacity) {
    int current_load = 0;
    int required_days = 1;

    for (int w : weights) {
        if (current_load + w > capacity) {
            required_days++;
            current_load = w;
        } else {
            current_load += w;
        }
    }

    return required_days <= days;
}

int shipWithinDays(const vector<int>& weights, int days) {
    int low = 0;
    int high = 0;

    for (int w : weights) {
        low = max(low, w);
        high += w;
    }

    int result = high;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (canShip(weights, days, mid)) {
            result = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }

    return result;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, days;
    if (!(cin >> n >> days)) {
        return 0;
    }

    vector<int> weights(n);
    for (int i = 0; i < n; i++) {
        cin >> weights[i];
    }

    int ans = shipWithinDays(weights, days);
    cout << ans << "\n";

    return 0;
}
