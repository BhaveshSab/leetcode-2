# 56. Merge Intervals

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/merge-intervals/)

`Array` · `Sorting` · `Quicksort`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Sorting, Quicksort.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        vector<vector<int>> res;
        for (auto& in : intervals) {
            if (res.empty() || res.back()[1] < in[0]) res.push_back(in);
            else res.back()[1] = max(res.back()[1], in[1]);
        }
        return res;
    }
};
```

---

**Runtime** 15 ms · **Memory** 48 MB

<sub>Synced by AILeetHub on 2026-08-15.</sub>
