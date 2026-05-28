# 1781. Sum of Beauty of All Substrings

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/sum-of-beauty-of-all-substrings/)

`Hash Table` · `String` · `Counting`

## Approach

Accepted medium solution in cpp.
Relevant topics: Hash Table, String, Counting.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int beautySum(string s) {
        int n = s.size(), total = 0;
        for (int i = 0; i < n; i++) {
            int cnt[26] = {};
            for (int j = i; j < n; j++) {
                cnt[s[j] - 'a']++;
                int mx = 0, mn = INT_MAX;
                for (int k = 0; k < 26; k++) {
                    if (cnt[k]) {
                        mx = max(mx, cnt[k]);
                        mn = min(mn, cnt[k]);
                    }
                }
                total += mx - mn;
            }
        }
        return total;
    }
};
```

---

**Runtime** 41 ms · **Memory** 44 MB

<sub>Synced by AILeetHub on 2026-05-28.</sub>
