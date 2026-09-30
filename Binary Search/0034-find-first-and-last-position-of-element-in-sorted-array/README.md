# 34. Find First and Last Position of Element in Sorted Array

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/)

`Array` · `Binary Search`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Binary Search.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    int bound(vector<int>& a, int t, bool first) {
        int lo = 0, hi = a.size() - 1, ans = -1;
        while (lo <= hi) {
            int mid = lo + (hi - lo) / 2;
            if (a[mid] == t) {
                ans = mid;
                if (first) hi = mid - 1;
                else lo = mid + 1;
            } else if (a[mid] < t) lo = mid + 1;
            else hi = mid - 1;
        }
        return ans;
    }
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        return {bound(nums, target, true), bound(nums, target, false)};
    }
};
```

---

**Runtime** 4 ms · **Memory** 44 MB

<sub>Synced by AILeetHub on 2026-09-30.</sub>
