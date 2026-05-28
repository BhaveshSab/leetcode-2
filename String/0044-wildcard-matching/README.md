# 44. Wildcard Matching

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/wildcard-matching/)

`String` · `Dynamic Programming` · `Greedy` · `Recursion`

## Approach

Accepted hard solution in cpp.
Relevant topics: String, Dynamic Programming, Greedy, Recursion.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    bool isMatch(string s, string p) {
        int n = s.size(), m = p.size();
        vector<bool> dp(m + 1, false);
        dp[0] = true;
        for (int j = 1; j <= m; j++) dp[j] = dp[j - 1] && p[j - 1] == '*';
        for (int i = 1; i <= n; i++) {
            bool diag = dp[0];
            dp[0] = false;
            for (int j = 1; j <= m; j++) {
                bool up = dp[j];
                if (p[j - 1] == '*') dp[j] = dp[j] || dp[j - 1];
                else if (p[j - 1] == '?' || p[j - 1] == s[i - 1]) dp[j] = diag;
                else dp[j] = false;
                diag = up;
            }
        }
        return dp[m];
    }
};
```

---

**Runtime** 23 ms · **Memory** 45 MB

<sub>Synced by AILeetHub on 2026-05-28.</sub>
