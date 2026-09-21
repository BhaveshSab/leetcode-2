# 76. Minimum Window Substring

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/minimum-window-substring/)

`Hash Table` · `String` · `Sliding Window`

## Approach

Accepted hard solution in cpp.
Relevant topics: Hash Table, String, Sliding Window.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    string minWindow(string s, string t) {
        vector<int> need(128, 0);
        for (char c : t) need[c]++;
        int required = t.size(), bestLen = INT_MAX, start = 0;
        for (int l = 0, r = 0; r < s.size(); r++) {
            if (need[s[r]]-- > 0) required--;
            while (required == 0) {
                if (r - l + 1 < bestLen) {
                    bestLen = r - l + 1;
                    start = l;
                }
                if (need[s[l]]++ == 0) required++;
                l++;
            }
        }
        return bestLen == INT_MAX ? "" : s.substr(start, bestLen);
    }
};
```

---

**Runtime** 11 ms · **Memory** 45 MB

<sub>Synced by AILeetHub on 2026-09-21.</sub>
