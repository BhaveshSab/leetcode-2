# 7. Reverse Integer

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/reverse-integer/)

`Math`

## Approach

Accepted medium solution in cpp.
Relevant topics: Math.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int reverse(int x) {
        long long revn = 0; 
        
        while (x != 0) {
            int lastdig = x % 10;       
            revn = (revn * 10) + lastdig;
            x = x / 10;
        }
        
       
        if (revn < INT_MIN || revn > INT_MAX) {
            return 0;
        }
        
        return revn;
    }
};
```

---

**Runtime** 0 ms · **Memory** 8.7 MB

<sub>Synced by AILeetHub on 2026-07-02.</sub>
