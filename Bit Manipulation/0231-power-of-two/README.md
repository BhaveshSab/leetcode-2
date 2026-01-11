# 231. Power of Two

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/power-of-two/)

`Math` · `Bit Manipulation` · `Recursion`

## Approach

Accepted easy solution in cpp.
Relevant topics: Math, Bit Manipulation, Recursion.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    bool isPowerOfTwo(int n) {
        //if(n==INT_MIN){return false;}
        if(n<=0){return false;}
        int m = abs(n);
        if((m&(m-1))==0){
            return true;
           
        }
        
        else{return false;} 
    }
};
```

---

**Runtime** 0 ms · **Memory** 7.8 MB

<sub>Synced by AILeetHub on 2026-01-11.</sub>
