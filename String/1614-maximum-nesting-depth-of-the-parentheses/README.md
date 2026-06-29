# 1614. Maximum Nesting Depth of the Parentheses

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/maximum-nesting-depth-of-the-parentheses/)

`String` · `Stack`

## Approach

Accepted easy solution in cpp.
Relevant topics: String, Stack.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int maxDepth(string s) {
        int cur = 0, best = 0;
        for (char c : s) {
            if (c == '(') best = max(best, ++cur);
            else if (c == ')') cur--;
        }
        return best;
    }
};
```

---

**Runtime** 0 ms · **Memory** 42 MB

<sub>Synced by AILeetHub on 2026-06-29.</sub>
