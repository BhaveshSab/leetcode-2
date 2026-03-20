# Matrix chain multiplication

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/matrix-chain-multiplication0303/1)

`Dynamic Programming` · `Matrix`

## Approach

Accepted hard solution in cpp.
Relevant topics: Dynamic Programming, Matrix.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int matrixMultiplication(vector<int>& arr) {
        int n = arr.size();
        vector<vector<int>> dp(n, vector<int>(n, 0));
        for (int len = 2; len < n; len++) {
            for (int i = 1; i + len - 1 < n; i++) {
                int j = i + len - 1;
                dp[i][j] = INT_MAX;
                for (int k = i; k < j; k++)
                    dp[i][j] = min(dp[i][j], dp[i][k] + dp[k + 1][j] + arr[i - 1] * arr[k] * arr[j]);
            }
        }
        return dp[1][n - 1];
    }
};
```

---

<sub>Synced by AILeetHub on 2026-03-20.</sub>
