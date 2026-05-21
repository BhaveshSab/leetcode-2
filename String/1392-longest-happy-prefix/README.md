# 1392. Longest Happy Prefix

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/longest-happy-prefix/)

`String` · `Rolling Hash` · `String Matching` · `Hash Function` · `Z Algorithm` · `Knuth–Morris–Pratt Algorithm`

## Approach

Accepted hard solution in cpp.
Relevant topics: String, Rolling Hash, String Matching, Hash Function, Z Algorithm, Knuth–Morris–Pratt Algorithm.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    string longestPrefix(string s) {
        int n = s.size();
        vector<int> lps(n, 0);
        for (int i = 1; i < n; i++) {
            int j = lps[i - 1];
            while (j > 0 && s[i] != s[j]) j = lps[j - 1];
            if (s[i] == s[j]) j++;
            lps[i] = j;
        }
        return s.substr(0, lps[n - 1]);
    }
};
```

---

**Runtime** 11 ms · **Memory** 46 MB

<sub>Synced by AILeetHub on 2026-05-21.</sub>
