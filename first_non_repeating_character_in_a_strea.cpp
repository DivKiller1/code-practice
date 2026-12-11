// Problem: First Non-Repeating Character in a Stream
// Difficulty: Medium
// Topic: queue
//
// Description: Given a stream of characters, find the first non-repeating character at each step. If no such character exists, output '#'.
// Example Input: a a b c
// Example Output: a # b b

#include <iostream>
#include <queue>
#include <vector>
#include <unordered_map>
#include <string>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string input;
    if (!(cin >> input)) {
        return 0;
    }

    unordered_map<char, int> charCount;
    queue<char> q;
    vector<char> result;

    for (char ch : input) {
        charCount[ch]++;
        q.push(ch);

        while (!q.empty() && charCount[q.front()] > 1) {
            q.pop();
        }

        if (q.empty()) {
            result.push_back('#');
        } else {
            result.push_back(q.front());
        }
    }

    for (size_t i = 0; i < result.size(); i++) {
        cout << result[i] << (i == result.size() - 1 ? "" : " ");
    }
    cout << "\n";

    return 0;
}
