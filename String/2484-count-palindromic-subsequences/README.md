# 2484. Count Palindromic Subsequences

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/count-palindromic-subsequences/)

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
    int countPalindromes(string s) {
        const int MOD = 1e9 + 7;
        int n = s.size();
        long long ans = 0;
        for (int i = 0; i < n; i++) {
            long long cnt[10] = {}, sumPos[10] = {};
            long long inner3 = 0;
            for (int j = i + 1; j < n; j++) {
                int c = s[j] - '0';
                if (s[i] == s[j]) ans = (ans + inner3) % MOD;
                inner3 = (inner3 + cnt[c] * (j - 1) - sumPos[c]) % MOD;
                cnt[c]++;
                sumPos[c] += j;
            }
        }
        return (int)((ans % MOD + MOD) % MOD);
    }
};
```

---

**Runtime** 1500 ms · **Memory** 44 MB

<sub>Synced by AILeetHub on 2026-06-27.</sub>
