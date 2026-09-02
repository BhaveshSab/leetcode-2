# N meetings in one room

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/maximum-meetings-in-one-room/1)

`Greedy` · `Sorting`

## Approach

Accepted medium solution in cpp.
Relevant topics: Greedy, Sorting.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int maxMeetings(vector<int>& start, vector<int>& end) {
        int n = start.size();
        vector<pair<int, int>> meetings(n);
        for (int i = 0; i < n; i++) meetings[i] = {end[i], start[i]};
        sort(meetings.begin(), meetings.end());
        int count = 0, lastEnd = -1;
        for (auto& m : meetings) {
            if (m.second > lastEnd) {
                count++;
                lastEnd = m.first;
            }
        }
        return count;
    }
};
```

---

<sub>Synced by AILeetHub on 2026-09-02.</sub>
