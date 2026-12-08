// Problem: Generate Parentheses
// Difficulty: Medium
// Topic: recursion
//
// Description: Given n pairs of parentheses, write a recursive function to generate all combinations of well-formed parentheses.
// Example Input: 3
// Example Output: ((())) (()()) (())() ()(()) ()()()

#include <iostream>
#include <vector>
#include <string>

using namespace std;

void generateParentheses(int n, int openCount, int closeCount, string current, vector<string>& result) {
    if (current.length() == 2 * n) {
        result.push_back(current);
        return;
    }

    if (openCount < n) {
        generateParentheses(n, openCount + 1, closeCount, current + "(", result);
    }

    if (closeCount < openCount) {
        generateParentheses(n, openCount, closeCount + 1, current + ")", result);
    }
}

int main() {
    int n;
    if (!(cin >> n)) return 0;

    vector<string> result;
    generateParentheses(n, 0, 0, "", result);

    for (size_t i = 0; i < result.size(); i++) {
        cout << result[i] << (i == result.size() - 1 ? "" : " ");
    }
    cout << endl;

    return 0;
}
