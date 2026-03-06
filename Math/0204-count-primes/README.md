# 204. Count Primes

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/count-primes/)

`Array` · `Math` · `Enumeration` · `Number Theory` · `Primality Test` · `Sieve Theory` · `Prime Number Sieve`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Math, Enumeration, Number Theory, Primality Test, Sieve Theory, Prime Number Sieve.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int countPrimes(int n) {
        if (n < 3) return 0;
        vector<bool> comp(n, false);
        int cnt = 0;
        for (int i = 2; i < n; i++) {
            if (comp[i]) continue;
            cnt++;
            if ((long long)i * i < n)
                for (long long j = (long long)i * i; j < n; j += i) comp[j] = true;
        }
        return cnt;
    }
};
```

---

**Runtime** 53 ms · **Memory** 49 MB

<sub>Synced by AILeetHub on 2026-03-06.</sub>
