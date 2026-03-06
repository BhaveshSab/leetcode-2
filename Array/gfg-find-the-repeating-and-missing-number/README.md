# Find the repeating and missing number

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/find-missing-and-repeating2512/1)

`Array` · `Math`

## Approach

Accepted easy solution in cpp.
Relevant topics: Array, Math.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<int> findTwoElement(vector<int>& arr) {
        long long n = arr.size();
        long long sum = n * (n + 1) / 2;
        long long sq = n * (n + 1) * (2 * n + 1) / 6;
        long long s = 0, q = 0;
        for (int x : arr) {
            s += x;
            q += (long long)x * x;
        }
        long long d1 = s - sum;
        long long d2 = (q - sq) / d1;
        long long rep = (d1 + d2) / 2;
        return {(int)rep, (int)(rep - d1)};
    }
};
```

---

<sub>Synced by AILeetHub on 2026-03-06.</sub>
