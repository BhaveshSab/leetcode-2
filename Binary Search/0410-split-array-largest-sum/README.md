# 410. Split Array Largest Sum

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/split-array-largest-sum/)

`Array` · `Binary Search` · `Dynamic Programming` · `Greedy` · `Prefix Sum`

## Approach

Accepted hard solution in cpp.
Relevant topics: Array, Binary Search, Dynamic Programming, Greedy, Prefix Sum.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    bool canSplit(vector<int>& a, int k, long long cap) {
        int parts = 1;
        long long sum = 0;
        for (int x : a) {
            if (sum + x > cap) {
                parts++;
                sum = x;
            } else {
                sum += x;
            }
        }
        return parts <= k;
    }
public:
    int splitArray(vector<int>& nums, int k) {
        long long lo = 0, hi = 0;
        for (int x : nums) {
            lo = max(lo, (long long)x);
            hi += x;
        }
        while (lo < hi) {
            long long mid = lo + (hi - lo) / 2;
            if (canSplit(nums, k, mid)) hi = mid;
            else lo = mid + 1;
        }
        return (int)lo;
    }
};
```

---

**Runtime** 3 ms · **Memory** 45 MB

<sub>Synced by AILeetHub on 2026-06-30.</sub>
