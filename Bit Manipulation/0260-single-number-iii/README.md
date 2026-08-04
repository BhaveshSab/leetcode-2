# 260. Single Number III

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/single-number-iii/)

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
    vector<int> singleNumber(vector<int>& nums) {
        long long xr = 0;
        for (int x : nums) xr ^= x;
        int lowbit = (int)(xr & -xr);
        int a = 0, b = 0;
        for (int x : nums) {
            if (x & lowbit) a ^= x;
            else b ^= x;
        }
        return {a, b};
    }
};
```

---

**Runtime** 3 ms · **Memory** 44 MB

<sub>Synced by AILeetHub on 2026-08-04.</sub>
