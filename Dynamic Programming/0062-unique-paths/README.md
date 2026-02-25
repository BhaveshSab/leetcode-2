# 62. Unique Paths

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/unique-paths/)

`Math` · `Dynamic Programming` · `Combinatorics`

## Approach

Accepted medium solution in cpp.
Relevant topics: Math, Dynamic Programming, Combinatorics.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int solve(int m, int n, vector<vector<int>>& dp){
        if(m==0&&n==0){
            return 1;
        }
        if(m<0 || n<0){
            return 0;
        }
        if(dp[m][n]!=-1){return dp[m][n];}
        int up = solve(m-1,n,dp);
        int left = solve(m,n-1,dp);
        return dp[m][n]= up + left;
    }
    
    int uniquePaths(int m, int n) {
        vector<vector<int>>dp(m,vector<int>(n,-1));
        return solve(m-1,n-1,dp);
    }
};
```

---

**Runtime** 1 ms · **Memory** 9.5 MB

<sub>Synced by AILeetHub on 2026-02-25.</sub>
