# 1547. Minimum Cost to Cut a Stick

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/minimum-cost-to-cut-a-stick/)

`Array` · `Dynamic Programming` · `Sorting`

## Approach

Accepted hard solution in cpp.
Relevant topics: Array, Dynamic Programming, Sorting.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int minCost(int n, vector<int>& cuts) {
        cuts.push_back(0);
        cuts.push_back(n);
        sort(cuts.begin(), cuts.end());
        int m = cuts.size();
        vector<vector<int>> dp(m, vector<int>(m, 0));
        for (int len = 2; len < m; len++) {
            for (int i = 0; i + len < m; i++) {
                int j = i + len;
                dp[i][j] = INT_MAX;
                for (int k = i + 1; k < j; k++)
                    dp[i][j] = min(dp[i][j], dp[i][k] + dp[k][j] + cuts[j] - cuts[i]);
            }
        }
        return dp[0][m - 1];
    }
};
```

---

**Runtime** 83 ms · **Memory** 48 MB

<sub>Synced by AILeetHub on 2026-06-30.</sub>
