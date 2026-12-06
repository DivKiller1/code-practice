// Problem: Minimum Coins to Make Change
// Difficulty: Medium
// Topic: dynamic programming
//
// Description: Given an array of coin denominations and a target amount, return the minimum number of coins needed to make up that amount. If it is impossible, return -1.
// Example Input: 3 11\n1 2 5
// Example Output: 3

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, amount;
    if (!(cin >> n >> amount)) return 0;

    vector<int> coins(n);
    for (int i = 0; i < n; i++) {
        cin >> coins[i];
    }

    // dp[i] stores the minimum coins needed to make amount i
    // Initialize dp array with amount + 1 (representing infinity)
    vector<int> dp(amount + 1, amount + 1);

    // Base case: 0 amount requires 0 coins
    dp[0] = 0;

    // Fill the dynamic programming table
    for (int i = 1; i <= amount; i++) {
        for (int coin : coins) {
            if (i - coin >= 0) {
                dp[i] = min(dp[i], dp[i - coin] + 1);
            }
        }
    }

    // If dp[amount] is still amount + 1, the amount cannot be formed
    if (dp[amount] > amount) {
        cout << -1 << "\n";
    } else {
        cout << dp[amount] << "\n";
    }

    return 0;
}
