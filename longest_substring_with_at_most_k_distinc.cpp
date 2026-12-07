// Problem: Longest Substring with At Most K Distinct Characters
// Difficulty: Medium
// Topic: sliding window
//
// Description: Given a string s and an integer k, return the length of the longest substring of s that contains at most k distinct characters.
// Example Input: eceba 2
// Example Output: 3

#include <iostream>
#include <string>
#include <unordered_map>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    int k;
    if (!(cin >> s >> k)) {
        return 0;
    }

    unordered_map<char, int> freq;
    int left = 0;
    int max_len = 0;

    for (int right = 0; right < static_cast<int>(s.length()); ++right) {
        freq[s[right]]++;

        while (static_cast<int>(freq.size()) > k) {
            freq[s[left]]--;
            if (freq[s[left]] == 0) {
                freq.erase(s[left]);
            }
            left++;
        }

        max_len = max(max_len, right - left + 1);
    }

    cout << max_len << "\n";

    return 0;
}
