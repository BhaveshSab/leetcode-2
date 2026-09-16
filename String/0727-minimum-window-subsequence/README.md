# 727. Minimum Window Subsequence

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/minimum-window-subsequence/)

`String` · `Dynamic Programming` · `Sliding Window`

## Approach

Accepted hard solution in cpp.
Relevant topics: String, Dynamic Programming, Sliding Window.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    string minWindow(string s1, string s2) {
        int n = s1.size(), m = s2.size();
        vector<vector<int>> dp(n + 1, vector<int>(m + 1, -1));
        for (int i = 0; i <= n; i++) dp[i][0] = i;
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= m; j++) {
                if (s1[i - 1] == s2[j - 1]) dp[i][j] = dp[i - 1][j - 1];
                else dp[i][j] = dp[i - 1][j];
            }
        }
        int start = -1, len = INT_MAX;
        for (int i = 1; i <= n; i++) {
            if (dp[i][m] != -1 && i - dp[i][m] < len) {
                len = i - dp[i][m];
                start = dp[i][m];
            }
        }
        return start == -1 ? "" : s1.substr(start, len);
    }
};
```

---

**Runtime** 35 ms · **Memory** 52 MB

<sub>Synced by AILeetHub on 2026-09-16.</sub>
