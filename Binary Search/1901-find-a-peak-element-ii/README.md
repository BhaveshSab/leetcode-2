# 1901. Find a Peak Element II

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/find-a-peak-element-ii/)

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
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int lo = 0, hi = mat.size() - 1;
        while (lo <= hi) {
            int mid = lo + (hi - lo) / 2;
            int j = max_element(mat[mid].begin(), mat[mid].end()) - mat[mid].begin();
            bool up = mid > 0 && mat[mid - 1][j] > mat[mid][j];
            bool down = mid + 1 < mat.size() && mat[mid + 1][j] > mat[mid][j];
            if (!up && !down) return {mid, j};
            if (up) hi = mid - 1;
            else lo = mid + 1;
        }
        return {-1, -1};
    }
};
```

---

**Runtime** 31 ms · **Memory** 48 MB

<sub>Synced by AILeetHub on 2026-08-16.</sub>
