# 242. Valid Anagram

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/valid-anagram/)

`Hash Table` · `String` · `Sorting`

## Approach

Accepted easy solution in cpp.
Relevant topics: Hash Table, String, Sorting.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) return false;
        int cnt[26] = {};
        for (char c : s) cnt[c - 'a']++;
        for (char c : t)
            if (--cnt[c - 'a'] < 0) return false;
        return true;
    }
};
```

---

**Runtime** 3 ms · **Memory** 43 MB

<sub>Synced by AILeetHub on 2026-05-29.</sub>
