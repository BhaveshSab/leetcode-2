# 4. Median of Two Sorted Arrays

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/median-of-two-sorted-arrays/)

`Array` · `Binary Search` · `Divide and Conquer`

## Approach

Accepted hard solution in cpp.
Relevant topics: Array, Binary Search, Divide and Conquer.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        if (nums1.size() > nums2.size()) swap(nums1, nums2);
        int n = nums1.size(), m = nums2.size();
        int lo = 0, hi = n;
        while (lo <= hi) {
            int cut1 = (lo + hi) / 2;
            int cut2 = (n + m + 1) / 2 - cut1;
            int l1 = cut1 == 0 ? INT_MIN : nums1[cut1 - 1];
            int l2 = cut2 == 0 ? INT_MIN : nums2[cut2 - 1];
            int r1 = cut1 == n ? INT_MAX : nums1[cut1];
            int r2 = cut2 == m ? INT_MAX : nums2[cut2];
            if (l1 <= r2 && l2 <= r1) {
                if ((n + m) % 2) return max(l1, l2);
                return (max(l1, l2) + min(r1, r2)) / 2.0;
            }
            if (l1 > r2) hi = cut1 - 1;
            else lo = cut1 + 1;
        }
        return 0.0;
    }
};
```

---

**Runtime** 0 ms · **Memory** 45 MB

<sub>Synced by AILeetHub on 2026-05-04.</sub>
