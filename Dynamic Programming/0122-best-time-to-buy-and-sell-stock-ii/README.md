# 122. Best Time to Buy and Sell Stock II

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-ii/)

`Array` · `Dynamic Programming` · `Greedy`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Dynamic Programming, Greedy.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int f(vector<int>&prices, vector<vector<int>>& dp,int i,int buy){
        int n = prices.size();
        if(i==n) return 0;
        int prof =0;
       if(dp[i][buy] != -1) return dp[i][buy];
       if(buy == true){
          prof = max(-prices[i] + f(prices,dp,i+1,0),f(prices,dp,i+1,1));
        }
       if(buy == false){
        prof = max(prices[i] + f(prices,dp,i+1,1),f(prices,dp,i+1,0));
       }
        return dp[i][buy] = prof ; 
    }
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
       
        
        vector<vector<int>>dp(n,vector<int>(3,-1));
        return f(prices,dp,0,1);
    }
};
```

---

**Runtime** 12 ms · **Memory** 28.2 MB

<sub>Synced by AILeetHub on 2026-04-09.</sub>
