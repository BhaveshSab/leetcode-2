# 2104. Sum of Subarray Ranges

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/sum-of-subarray-ranges/)

`Array` · `Stack` · `Monotonic Stack`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Stack, Monotonic Stack.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long res = 0;
        for (int i = 0; i < n; i++) {
            int mn = nums[i], mx = nums[i];
            for (int j = i; j < n; j++) {
                mn = min(mn, nums[j]);
                mx = max(mx, nums[j]);
                res += mx - mn;
            }
        }
        return res;
    }
};
```

---

**Runtime** 47 ms · **Memory** 44 MB

<sub>Synced by AILeetHub on 2026-08-11.</sub>
