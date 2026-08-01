# 493. Reverse Pairs

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/reverse-pairs/)

`Array` · `Binary Search` · `Divide and Conquer` · `Binary Indexed Tree` · `Segment Tree` · `Merge Sort` · `Ordered Set` · `Treap`

## Approach

Accepted hard solution in cpp.
Relevant topics: Array, Binary Search, Divide and Conquer, Binary Indexed Tree, Segment Tree, Merge Sort, Ordered Set, Treap.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    int mergeCount(vector<int>& a, vector<int>& tmp, int l, int r) {
        if (l >= r) return 0;
        int m = l + (r - l) / 2;
        int cnt = mergeCount(a, tmp, l, m) + mergeCount(a, tmp, m + 1, r);
        int j = m + 1;
        for (int i = l; i <= m; i++) {
            while (j <= r && a[i] > 2LL * a[j]) j++;
            cnt += j - m - 1;
        }
        int i = l, k = l;
        j = m + 1;
        while (i <= m && j <= r) tmp[k++] = a[i] <= a[j] ? a[i++] : a[j++];
        while (i <= m) tmp[k++] = a[i++];
        while (j <= r) tmp[k++] = a[j++];
        for (int t = l; t <= r; t++) a[t] = tmp[t];
        return cnt;
    }
public:
    int reversePairs(vector<int>& nums) {
        vector<int> tmp(nums.size());
        return mergeCount(nums, tmp, 0, nums.size() - 1);
    }
};
```

---

**Runtime** 134 ms · **Memory** 49 MB

<sub>Synced by AILeetHub on 2026-08-01.</sub>
