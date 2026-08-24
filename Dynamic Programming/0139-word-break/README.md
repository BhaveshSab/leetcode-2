# 139. Word Break

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/word-break/)

`Array` · `Hash Table` · `String` · `Dynamic Programming` · `Trie` · `Memoization`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Hash Table, String, Dynamic Programming, Trie, Memoization.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string> dict(wordDict.begin(), wordDict.end());
        int n = s.size();
        vector<bool> dp(n + 1, false);
        dp[0] = true;
        for (int i = 1; i <= n; i++) {
            for (int j = 0; j < i; j++) {
                if (dp[j] && dict.count(s.substr(j, i - j))) {
                    dp[i] = true;
                    break;
                }
            }
        }
        return dp[n];
    }
};
```

---

**Runtime** 3 ms · **Memory** 12 MB

<sub>Synced by AILeetHub on 2026-08-24.</sub>
