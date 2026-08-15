# 2387. Median of a Row Wise Sorted Matrix

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/median-of-a-row-wise-sorted-matrix/)

`Array` · `Binary Search` · `Matrix`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Binary Search, Matrix.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int matrixMedian(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        int lo = INT_MAX, hi = INT_MIN;
        for (auto& row : grid) {
            lo = min(lo, row[0]);
            hi = max(hi, row[n - 1]);
        }
        int need = (m * n) / 2 + 1;
        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;
            int cnt = 0;
            for (auto& row : grid)
                cnt += upper_bound(row.begin(), row.end(), mid) - row.begin();
            if (cnt >= need) hi = mid;
            else lo = mid + 1;
        }
        return lo;
    }
};
```

---

**Runtime** 47 ms · **Memory** 48 MB

<sub>Synced by AILeetHub on 2026-08-15.</sub>
