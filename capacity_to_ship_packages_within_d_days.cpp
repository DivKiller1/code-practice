// Problem: Capacity To Ship Packages Within D Days
// Difficulty: Medium
// Topic: binary search
//
// Description: Given an array of package weights and an integer days, find the minimum weight capacity of a ship that will allow all packages to be shipped within days days in the given order.
// Example Input: n = 5, days = 3, weights = [1, 2, 3, 4, 5]
// Example Output: 6

#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

using namespace std;

bool canShipWithinDays(const vector<int>& weights, int days, int capacity) {
    int current_weight = 0;
    int required_days = 1;

    for (int weight : weights) {
        if (current_weight + weight > capacity) {
            required_days++;
            current_weight = weight;
        } else {
            current_weight += weight;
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
        if (canShipWithinDays(weights, days, mid)) {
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
    for (int i = 0; i < n; ++i) {
        cin >> weights[i];
    }

    int min_capacity = shipWithinDays(weights, days);
    cout << min_capacity << endl;
