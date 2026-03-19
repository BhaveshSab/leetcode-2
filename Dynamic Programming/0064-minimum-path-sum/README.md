# 64. Minimum Path Sum

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/minimum-path-sum/)

`Array` · `Dynamic Programming` · `Matrix`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Dynamic Programming, Matrix.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int solve(int m, int n, vector<vector<int>>& dp,vector<vector<int>>& grid){
        if(m==0&&n==0){
            return grid[m][n] ;
        }
        if(m<0 || n<0){
            return 1e9 ;
        }
        
        if(dp[m][n]!=-1){return dp[m][n];}
       
        
        
        int up = grid[m][n] + solve(m-1,n,dp,grid);
        
        
        int left = grid[m][n] + solve(m,n-1,dp,grid);
         
        return dp[m][n]= min(left, up);
    }
    
    
    int minPathSum(vector<vector<int>>& grid) {
       int n = grid[0].size();
        int m = grid.size();
       
        
        vector<vector<int>>dp(m,vector<int>(n,-1));
        return solve(m-1,n-1,dp,grid);     


    }
};
```

---

**Runtime** 0 ms · **Memory** 16.4 MB

<sub>Synced by AILeetHub on 2026-03-19.</sub>
