# 63. Unique Paths II

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/unique-paths-ii/)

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
    int up=0;
    int left =0;
    int solve(int m, int n, vector<vector<int>>& dp,vector<vector<int>>& obstacleGrid){
        if(m==0&&n==0){
            return 1;
        }
        if(m<0 || n<0){
            return 0;
        }
        
        if(dp[m][n]!=-1){return dp[m][n];}
        if (obstacleGrid[m][n] == 1) {
            return 0;
        }
        
        int up = solve(m-1,n,dp,obstacleGrid);
        
        
        int left = solve(m,n-1,dp,obstacleGrid);
         
        return dp[m][n]= up + left;
    }
    
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int n = obstacleGrid[0].size();
        int m = obstacleGrid.size();
        if (obstacleGrid[0][0] == 1 || obstacleGrid[m-1][n-1] == 1) {
            return 0;
        }
        
        vector<vector<int>>dp(m,vector<int>(n,-1));
        return solve(m-1,n-1,dp,obstacleGrid);
    }
};
```

---

**Runtime** 0 ms · **Memory** 11.9 MB

<sub>Synced by AILeetHub on 2026-03-18.</sub>
