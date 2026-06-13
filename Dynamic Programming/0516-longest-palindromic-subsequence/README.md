# 516. Longest Palindromic Subsequence

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/longest-palindromic-subsequence/)

`String` · `Dynamic Programming`

## Approach

Accepted medium solution in cpp.
Relevant topics: String, Dynamic Programming.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int longestPalindromeSubseq(string s) {
        int n = s.size();
        vector<int> dp(n, 0);
        for (int i = n - 1; i >= 0; i--) {
            int prev = 0;
            dp[i] = 1;
            for (int j = i + 1; j < n; j++) {
                int tmp = dp[j];
                if (s[i] == s[j]) dp[j] = prev + 2;
                else dp[j] = max(dp[j], dp[j - 1]);
                prev = tmp;
            }
        }
        return dp[n - 1];
    }
};
```

---

**Runtime** 19 ms · **Memory** 43 MB

<sub>Synced by AILeetHub on 2026-06-13.</sub>
