// Problem: Activity Selection Problem
// Difficulty: Medium
// Topic: greedy
//
// Description: Given N intervals with start and end times, find the maximum number of mutually non-overlapping intervals that can be selected.
// Example Input: 4 1 3 2 4 3 6 5 7
// Example Output: 3

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct Interval {
    int start;
    int end;
};

bool compareIntervals(const Interval& a, const Interval& b) {
    if (a.end != b.end) {
        return a.end < b.end;
    }
    return a.start < b.start;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    vector<Interval> intervals(n);
    for (int i = 0; i < n; i++) {
        cin >> intervals[i].start >> intervals[i].end;
    }

    sort(intervals.begin(), intervals.end(), compareIntervals);

    int max_activities = 0;
    int last_end_time = -1;

    for (int i = 0; i < n; i++) {
        if (max_activities == 0 || intervals[i].start >= last_end_time) {
            max_activities++;
            last_end_time = intervals[i].end;
        }
    }

    cout << max_activities << "\n";

    return 0;
}
