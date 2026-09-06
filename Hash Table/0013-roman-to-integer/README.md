# 13. Roman to Integer

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/roman-to-integer/)

`Hash Table` · `Math` · `String`

## Approach

Accepted easy solution in cpp.
Relevant topics: Hash Table, Math, String.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int romanToInt(string s) {
        unordered_map<char, int> val = {{'I', 1}, {'V', 5}, {'X', 10}, {'L', 50},
                                        {'C', 100}, {'D', 500}, {'M', 1000}};
        int res = 0;
        for (int i = 0; i < s.size(); i++) {
            if (i + 1 < s.size() && val[s[i]] < val[s[i + 1]]) res -= val[s[i]];
            else res += val[s[i]];
        }
        return res;
    }
};
```

---

**Runtime** 8 ms · **Memory** 44 MB

<sub>Synced by AILeetHub on 2026-09-06.</sub>
