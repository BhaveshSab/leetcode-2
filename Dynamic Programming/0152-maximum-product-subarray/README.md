# 152. Maximum Product Subarray

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/maximum-product-subarray/)

`Array` · `Dynamic Programming`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Dynamic Programming.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int best = nums[0], curMax = nums[0], curMin = nums[0];
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] < 0) swap(curMax, curMin);
            curMax = max(nums[i], curMax * nums[i]);
            curMin = min(nums[i], curMin * nums[i]);
            best = max(best, curMax);
        }
        return best;
    }
};
```

---

**Runtime** 3 ms · **Memory** 44 MB

<sub>Synced by AILeetHub on 2026-08-07.</sub>
