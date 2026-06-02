# Prime factorisation of a Number

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on takeUForward](https://takeuforward.org/practice/dsa/prime-factorisation-of-a-number?category=sieve-of-eratosthenes&source=strivers-a2z-dsa-sheet)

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
    vector<int> primeFactors(int n) {
        vector<int> spf(n + 1);
        for (int i = 0; i <= n; i++) spf[i] = i;
        for (int i = 2; (long long)i * i <= n; i++) {
            if (spf[i] != i) continue;
            for (long long j = (long long)i * i; j <= n; j += i)
                if (spf[j] == j) spf[j] = i;
        }
        vector<int> res;
        while (n > 1) {
            res.push_back(spf[n]);
            n /= spf[n];
        }
        return res;
    }
};
```

---

<sub>Synced by AILeetHub on 2026-06-02.</sub>
