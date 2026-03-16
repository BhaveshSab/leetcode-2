# 1134. Armstrong Number

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/armstrong-number/)

`Math`

## Approach

Accepted easy solution in cpp.
Relevant topics: Math.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    bool isArmstrong(int n) {
        int digits = 0;
        for (int t = n; t > 0; t /= 10) digits++;
        long long sum = 0;
        for (int t = n; t > 0; t /= 10) {
            int d = t % 10;
            long long p = 1;
            for (int i = 0; i < digits; i++) p *= d;
            sum += p;
        }
        return sum == n;
    }
};
```

---

**Runtime** 0 ms · **Memory** 42 MB

<sub>Synced by AILeetHub on 2026-03-16.</sub>
