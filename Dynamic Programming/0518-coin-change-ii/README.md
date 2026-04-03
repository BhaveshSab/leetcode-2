# 518. Coin Change II

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/coin-change-ii/)

`Array` · `Dynamic Programming` · `Knapsack Problem` · `Complete Knapsack`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Dynamic Programming, Knapsack Problem, Complete Knapsack.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    
    int change(int amount, vector<int>& coins) {
      int n = coins.size();  
      vector<vector<int>>dp(n,vector<int>(amount+1,0));
      for (int i = 0; i < n; i++) {
            dp[i][0] = 1;
      }
      for(int j = 1; j<amount+1;j++){
        if(j%coins[0]==0) dp[0][j] = 1;
            else dp[0][j] = 0;
       }
        
        for(int i = 1 ; i<n;i++){
            for(int j = 1; j<amount+1;j++){
               unsigned int ntake = dp[i-1][j];
               unsigned int take = 0;
                if(coins[i]<=j){
                    take = dp[i][j-coins[i]];
                }
            dp[i][j] =  take + ntake;
            }
        
        } 
    return dp[n-1][amount];
    }
};

```

---

**Runtime** 29 ms · **Memory** 36.4 MB

<sub>Synced by AILeetHub on 2026-04-03.</sub>
