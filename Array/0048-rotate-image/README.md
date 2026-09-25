# 48. Rotate Image

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/rotate-image/)

`Array` · `Math` · `Matrix`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Math, Matrix.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        for (int i = 0; i < n; i++)
            for (int j = i + 1; j < n; j++)
                swap(matrix[i][j], matrix[j][i]);
        for (int i = 0; i < n; i++)
            reverse(matrix[i].begin(), matrix[i].end());
    }
};
```

---

**Runtime** 0 ms · **Memory** 44 MB

<sub>Synced by AILeetHub on 2026-09-25.</sub>
