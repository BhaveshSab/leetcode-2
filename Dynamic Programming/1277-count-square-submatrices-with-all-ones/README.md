# 1277. Count Square Submatrices with All Ones

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/count-square-submatrices-with-all-ones/)

`Array` · `Dynamic Programming` · `Matrix`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Dynamic Programming, Matrix.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int countSquares(vector<vector<int>>& matrix) {
        int m = matrix.size(), n = matrix[0].size(), total = 0;
        vector<int> dp(n + 1, 0);
        for (int i = 1; i <= m; i++) {
            int diag = 0;
            for (int j = 1; j <= n; j++) {
                int tmp = dp[j];
                if (matrix[i - 1][j - 1] == 1) {
                    dp[j] = min({dp[j], dp[j - 1], diag}) + 1;
                    total += dp[j];
                } else {
                    dp[j] = 0;
                }
                diag = tmp;
            }
        }
        return total;
    }
};
```

---

**Runtime** 71 ms · **Memory** 44 MB

<sub>Synced by AILeetHub on 2026-03-15.</sub>
