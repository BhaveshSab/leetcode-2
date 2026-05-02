# 921. Minimum Add to Make Parentheses Valid

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/minimum-add-to-make-parentheses-valid/)

`String` · `Stack` · `Greedy` · `Bracket Sequences`

## Approach

Accepted medium solution in cpp.
Relevant topics: String, Stack, Greedy, Bracket Sequences.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int minAddToMakeValid(string s) {
        int open = 0, add = 0;
        for (char c : s) {
            if (c == '(') open++;
            else if (open) open--;
            else add++;
        }
        return add + open;
    }
};
```

---

**Runtime** 0 ms · **Memory** 42 MB

<sub>Synced by AILeetHub on 2026-05-02.</sub>
