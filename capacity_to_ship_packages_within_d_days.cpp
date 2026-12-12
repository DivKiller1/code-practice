// Problem: Capacity To Ship Packages Within D Days
// Difficulty: Medium
// Topic: binary search
//
// Description: Given an array of package weights and an integer days, return the minimum weight capacity of the ship required to convey all packages in order within days.
// Example Input: 10 5\n1 2 3 4 5 6 7 8 9 10
// Example Output: 15

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool canShip(const vector<int>& weights, int days, int capacity) {
    int currentDays = 1;
    int currentWeight = 0;
    
    for (int weight : weights) {
        if (currentWeight + weight > capacity) {
            currentDays++;
            currentWeight = weight;
        } else {
            currentWeight += weight;
        }
    }
    
    return currentDays <= days;
}

int shipWithinDays(const vector<int>& weights, int days) {
    int low = 0;
    int high = 0;
    
    for (int weight : weights) {
        low = max(low, weight);
        high += weight;
    }
    
    int ans = high;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (canShip(weights, days, mid)) {
            ans = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    
    return ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, days;
    if (!(cin >> n >> days)) return 0;
    
    vector<int> weights(n);
    for (int i = 0; i < n; i++) {
        cin >> weights[i];
    }
    
    cout << shipWithinDays(weights, days) << "\n";
    
    return 0;
}
