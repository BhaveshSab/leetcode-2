# Find Nth root of a number

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/find-nth-root-of-m5843/1)

`Binary Search` · `Math`

## Approach

Accepted medium solution in cpp.
Relevant topics: Binary Search, Math.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    long long power(long long base, int exp) {
        long long res = 1;
        for (int i = 0; i < exp; i++) {
            res *= base;
            if (res > 1000000000LL) return (long long)1e18;
        }
        return res;
    }
public:
    int nthRoot(int n, int m) {
        int lo = 1, hi = m;
        while (lo <= hi) {
            int mid = lo + (hi - lo) / 2;
            long long p = power(mid, n);
            if (p == m) return mid;
            if (p < m) lo = mid + 1;
            else hi = mid - 1;
        }
        return -1;
    }
};
```

---

<sub>Synced by AILeetHub on 2026-03-25.</sub>
