// Problem: Longest Substring Without Repeating Characters
// Difficulty: Medium
// Topic: sliding window
//
// Description: Given a string s, find the length of the longest substring without repeating characters.
// Example Input: abcabcbb
// Example Output: 3

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <unordered_map>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    if (!(cin >> s)) {
        cout << 0 << "\n";
        return 0;
    }

    int n = s.length();
    int maxLen = 0;
    int left = 0;
    unordered_map<char, int> lastSeen;

    for (int right = 0; right < n; right++) {
        char currentChar = s[right];
        
        // If the character is already seen and its index is within the current window
        if (lastSeen.find(currentChar) != lastSeen.end() && lastSeen[currentChar] >= left) {
            left = lastSeen[currentChar] + 1;
        }

        // Update the last seen index of current character
        lastSeen[currentChar] = right;

        // Calculate the maximum length of window found so far
        maxLen = max(maxLen, right - left + 1);
    }

    cout << maxLen << "\n";

    return 0;
}
