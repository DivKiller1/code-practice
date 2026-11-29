// Problem: Maximum Non-Overlapping Activities
// Difficulty: Medium
// Topic: greedy
//
// Description: Given a list of activities with their start and end times, find the maximum number of activities that can be performed without any overlapping.
// Example Input: 4 1 3 2 4 3 5 0 6
// Example Output: 2

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct Activity {
    int start;
    int end;
};

// Comparator function to sort activities according to their finish time
bool activityCompare(const Activity &a1, const Activity &a2) {
    return a1.end < a2.end;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    vector<Activity> activities(n);
    for (int i = 0; i < n; i++) {
        cin >> activities[i].start >> activities[i].end;
    }

    // Sort activities based on finish time
    sort(activities.begin(), activities.end(), activityCompare);

    int count = 0;
    int last_end_time = -1;

    // Greedily select the next activity that starts after or when the last selected activity ends
    for (int i = 0; i < n; i++) {
        if (activities[i].start >= last_end_time) {
            count++;
            last_end_time = activities[i].end;
        }
    }

    cout << count << "\n";

    return 0;
}
