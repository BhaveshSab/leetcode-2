# 340. Longest Substring with At Most K Distinct Characters

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/longest-substring-with-at-most-k-distinct-characters/)

`Hash Table` · `String` · `Sliding Window`

## Approach

Accepted medium solution in cpp.
Relevant topics: Hash Table, String, Sliding Window.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int lengthOfLongestSubstringKDistinct(string s, int k) {
        unordered_map<char, int> cnt;
        int best = 0, l = 0;
        for (int r = 0; r < s.size(); r++) {
            cnt[s[r]]++;
            while ((int)cnt.size() > k) {
                if (--cnt[s[l]] == 0) cnt.erase(s[l]);
                l++;
            }
            best = max(best, r - l + 1);
        }
        return best;
    }
};
```

---

**Runtime** 18 ms · **Memory** 46 MB

<sub>Synced by AILeetHub on 2026-06-04.</sub>
