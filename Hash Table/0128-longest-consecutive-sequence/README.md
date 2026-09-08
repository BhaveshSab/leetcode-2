# 128. Longest Consecutive Sequence

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/longest-consecutive-sequence/)

`Array` · `Hash Table` · `Union-Find`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Hash Table, Union-Find.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        int best = 0;
        for (int x : s) {
            if (s.count(x - 1)) continue;
            int len = 1;
            while (s.count(x + len)) len++;
            best = max(best, len);
        }
        return best;
    }
};
```

---

**Runtime** 47 ms · **Memory** 52 MB

<sub>Synced by AILeetHub on 2026-09-08.</sub>
