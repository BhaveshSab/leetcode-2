# 2413. Smallest Even Multiple

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/smallest-even-multiple/)

`Math` · `Number Theory`

## Approach

Accepted easy solution in cpp.
Relevant topics: Math, Number Theory.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int smallestEvenMultiple(int n) {
        if (n % 2 == 0) {
            return n;
        } else {
            return n * 2;
        }
    }
    
};
```

---

**Runtime** 0 ms · **Memory** 7.9 MB

<sub>Synced by AILeetHub on 2026-07-03.</sub>
