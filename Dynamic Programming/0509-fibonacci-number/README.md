# 509. Fibonacci Number

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/fibonacci-number/)

`Math` · `Dynamic Programming` · `Recursion` · `Memoization`

## Approach

Accepted easy solution in cpp.
Relevant topics: Math, Dynamic Programming, Recursion, Memoization.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp

    class Solution {
public:
    // Helper function that includes the DP memoization array
    int solve(int n, vector<int>& dp) {
        if (n == 0) return 0;
        if (n == 1) return 1;
        if (dp[n] != -1) {
            return dp[n];
        }
        return dp[n] = solve(n - 1, dp) + solve(n - 2, dp);
    }

    int fib(int n) {
        
        vector<int> dp(n + 1, -1);  
        return solve(n, dp);
    }
};
    
 
```

---

**Runtime** 3 ms · **Memory** 8.2 MB

<sub>Synced by AILeetHub on 2026-04-09.</sub>
