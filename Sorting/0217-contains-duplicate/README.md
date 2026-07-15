# 217. Contains Duplicate

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/contains-duplicate/)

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
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> seen;
        
        for (int num : nums) {
            if (seen.count(num) > 0) {
                return true;
            }
            seen.insert(num);
        }
        
        return false;
    }
};
```

---

**Runtime** 75 ms · **Memory** 111.5 MB

<sub>Synced by AILeetHub on 2026-07-15.</sub>
