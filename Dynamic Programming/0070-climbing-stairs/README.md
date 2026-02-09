# 70. Climbing Stairs

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/climbing-stairs/)

`Math` · `Dynamic Programming` · `Memoization`

## Approach

Accepted easy solution in cpp.
Relevant topics: Math, Dynamic Programming, Memoization.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    
    
    int climbStairs(int n) {
       if (n <= 2) return n;
       vector<int>dp(n+1);
       dp[1]=1;
       dp[2]=2;
       for(int i=3;i<=n;i++){
  dp[i]=dp[i-1]+dp[i-2];
       }
        return dp[n];  
    }
};
```

---

**Runtime** 0 ms · **Memory** 8.6 MB

<sub>Synced by AILeetHub on 2026-02-09.</sub>
