# 435. Non-overlapping Intervals

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/non-overlapping-intervals/)

`Array` · `Dynamic Programming` · `Greedy` · `Sorting`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Dynamic Programming, Greedy, Sorting.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(),
             [](const vector<int>& a, const vector<int>& b) { return a[1] < b[1]; });
        int count = 0, lastEnd = INT_MIN;
        for (auto& in : intervals) {
            if (in[0] < lastEnd) count++;
            else lastEnd = in[1];
        }
        return count;
    }
};
```

---

**Runtime** 371 ms · **Memory** 94 MB

<sub>Synced by AILeetHub on 2026-03-02.</sub>
