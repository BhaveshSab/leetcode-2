# 1922. Count Good Numbers

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/count-good-numbers/)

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
    long long MOD = 1e9 + 7;
    long long pow(long long a, long long b){
    if(b==0) return 1;
    long long half = pow(a,b/2);
    if(b%2==0){
        return (half*half)%MOD;
    }else{
        return (a*half*half)%MOD;
    }    
    }
    
    int countGoodNumbers(long long n) {
     long long oddi = n/2;
     long long eveni =(n+1)/2;
     long long per1ateven = pow(4,oddi);
     long long per2atodd = pow(5,eveni);
     long long ans = per1ateven*per2atodd;
     return ans%MOD;

    }
};
```

---

**Runtime** 0 ms · **Memory** 8 MB

<sub>Synced by AILeetHub on 2026-07-04.</sub>
