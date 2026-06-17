# 1903. Largest Odd Number in String

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/largest-odd-number-in-string/)

`Math` · `String` · `Greedy`

## Approach

Accepted easy solution in cpp.
Relevant topics: Math, String, Greedy.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    string largestOddNumber(string num) {
       
        for (int i = num.length() - 1; i >= 0; i--) {
     if ((num[i] - '0')&1) {
   return num.substr(0, i + 1);
            }
        }
        return "";
    }
};
```

---

**Runtime** 0 ms · **Memory** 17.9 MB

<sub>Synced by AILeetHub on 2026-06-17.</sub>
