# 3110. Score of a String

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/score-of-a-string/)

`String`

## Approach

Accepted easy solution in cpp.
Relevant topics: String.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int scoreOfString(string s) {
       int score = 0;

        for (int i = 0; i < s.length() - 1; i++) {
            score += abs(s[i] - s[i + 1]);
        }
        
        return score; 
    }
};
```

---

**Runtime** 0 ms · **Memory** 8.9 MB

<sub>Synced by AILeetHub on 2026-07-03.</sub>
