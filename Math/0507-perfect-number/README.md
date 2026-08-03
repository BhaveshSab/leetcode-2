# 507. Perfect Number

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/perfect-number/)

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
    bool checkPerfectNumber(int num) {
        if (num <= 1) return false;
        int sum = 1;
        for (int d = 2; (long long)d * d <= num; d++) {
            if (num % d == 0) {
                sum += d;
                if (d != num / d) sum += num / d;
            }
        }
        return sum == num;
    }
};
```

---

**Runtime** 0 ms · **Memory** 42 MB

<sub>Synced by AILeetHub on 2026-08-03.</sub>
