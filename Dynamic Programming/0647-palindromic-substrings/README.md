# 647. Palindromic Substrings

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/palindromic-substrings/)

`Two Pointers` · `String` · `Dynamic Programming`

## Approach

Accepted medium solution in cpp.
Relevant topics: Two Pointers, String, Dynamic Programming.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    public:
     int expand(string s, int i, int j) {
        int count = 0;
        while(i >= 0 && j < s.length() && s[i]==s[j]) {
            count++;
            i--;
            j++;
        }
        return count;
    }

     int countSubstrings(string s) {
        int totalCount = 0;
        int center = 0;

        while(center < s.length()) {
            int oddCount = expand(s, center, center);
            int evenCount = expand(s, center, center + 1);
            totalCount += oddCount + evenCount;
            center++;
        }

        return totalCount;
    }
};

```

---

**Runtime** 7 ms · **Memory** 21.1 MB

<sub>Synced by AILeetHub on 2026-01-05.</sub>
