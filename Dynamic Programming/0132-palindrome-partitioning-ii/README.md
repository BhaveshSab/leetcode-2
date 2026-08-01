# 132. Palindrome Partitioning II

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/palindrome-partitioning-ii/)

`String` · `Dynamic Programming`

## Approach

Accepted hard solution in cpp.
Relevant topics: String, Dynamic Programming.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int minCut(string s) {
        int n = s.size();
        vector<vector<bool>> pal(n, vector<bool>(n, false));
        for (int i = n - 1; i >= 0; i--)
            for (int j = i; j < n; j++)
                if (s[i] == s[j] && (j - i < 2 || pal[i + 1][j - 1])) pal[i][j] = true;
        vector<int> dp(n + 1, INT_MAX);
        dp[0] = 0;
        for (int i = 1; i <= n; i++) {
            for (int j = 0; j < i; j++) {
                if (pal[j][i - 1] && dp[j] + 1 < dp[i]) dp[i] = dp[j] + 1;
            }
        }
        return dp[n] - 1;
    }
};
```

---

**Runtime** 28 ms · **Memory** 47 MB

<sub>Synced by AILeetHub on 2026-08-01.</sub>
