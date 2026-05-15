# 137. Single Number II

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/single-number-ii/)

`Array` · `Bit Manipulation`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Bit Manipulation.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ones = 0, twos = 0;
        for (int x : nums) {
            ones = (ones ^ x) & ~twos;
            twos = (twos ^ x) & ~ones;
        }
        return ones;
    }
};
```

---

**Runtime** 3 ms · **Memory** 43 MB

<sub>Synced by AILeetHub on 2026-05-15.</sub>
