# 50. Pow(x, n)

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/powx-n/)

`Math` · `Recursion`

## Approach

Accepted medium solution in cpp.
Relevant topics: Math, Recursion.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    double fastPower(double x, long long n) {
 
    if (n == 0) {
        return  1;
    }

    double halfPower = fastPower(x, n / 2);

    if (n % 2 == 0) {
        return  (halfPower * halfPower);
    } 
 
    else {
        return  (x * halfPower * halfPower);
    }
}
    
    double myPow(double x, int n) {
        long long N = n;
        if (N < 0) {
            x = 1 / x;
            N = -N;
        }
        return fastPower(x,N);
    }
};
```

---

**Runtime** 0 ms · **Memory** 8.7 MB

<sub>Synced by AILeetHub on 2026-07-04.</sub>
