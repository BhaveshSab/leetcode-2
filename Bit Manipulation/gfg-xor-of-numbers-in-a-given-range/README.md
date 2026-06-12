# XOR of numbers in a given range

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/find-xor-of-numbers-from-l-to-r/1)

`Bit Manipulation` · `Math`

## Approach

Accepted easy solution in cpp.
Relevant topics: Bit Manipulation, Math.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    int prefixXor(int n) {
        switch (n % 4) {
            case 0: return n;
            case 1: return 1;
            case 2: return n + 1;
            default: return 0;
        }
    }
public:
    int findXOR(int l, int r) {
        return prefixXor(r) ^ prefixXor(l - 1);
    }
};
```

---

<sub>Synced by AILeetHub on 2026-06-12.</sub>
