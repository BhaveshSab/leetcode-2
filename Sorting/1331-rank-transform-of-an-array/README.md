# 1331. Rank Transform of an Array

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/rank-transform-of-an-array/)

`Array` · `Hash Table` · `Sorting`

## Approach

Accepted easy solution in cpp.
Relevant topics: Array, Hash Table, Sorting.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        vector<int> sorted = arr;
        sort(sorted.begin(), sorted.end());
        sorted.erase(unique(sorted.begin(), sorted.end()), sorted.end());
        vector<int> res;
        for (int x : arr)
            res.push_back(lower_bound(sorted.begin(), sorted.end(), x) - sorted.begin() + 1);
        return res;
    }
};
```

---

**Runtime** 79 ms · **Memory** 52 MB

<sub>Synced by AILeetHub on 2026-06-14.</sub>
