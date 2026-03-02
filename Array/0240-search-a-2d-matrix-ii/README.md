# 240. Search a 2D Matrix II

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/search-a-2d-matrix-ii/)

`Array` · `Binary Search` · `Divide and Conquer` · `Matrix`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Binary Search, Divide and Conquer, Matrix.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int i = 0, j = matrix[0].size() - 1;
        while (i < matrix.size() && j >= 0) {
            if (matrix[i][j] == target) return true;
            if (matrix[i][j] > target) j--;
            else i++;
        }
        return false;
    }
};
```

---

**Runtime** 216 ms · **Memory** 51 MB

<sub>Synced by AILeetHub on 2026-03-02.</sub>
