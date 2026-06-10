# 188. Best Time to Buy and Sell Stock IV

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-iv/)

`Array` · `Dynamic Programming`

## Approach

Accepted hard solution in cpp.
Relevant topics: Array, Dynamic Programming.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int f(vector<int>& prices,int n,int buy,int i,int cap,vector<vector<vector<int>>>& dp){
        if(i==n || cap == 0){return 0;}
        

        int profit = 0;
        if (dp[i][buy][cap] != -1) {
            return dp[i][buy][cap];
        }
        if(buy == 1  ){
            profit = max(-prices[i] + f(prices,n,0,i+1,cap,dp) , 
                    0 + f(prices,n,1,i+1,cap,dp));

        }
       else{profit = max(prices[i] + f(prices,n,1,i+1,cap-1,dp),
                0 + f(prices,n,0,i+1,cap,dp));

       }
        return dp[i][buy][cap] = profit;
    }
    
    int maxProfit(int k, vector<int>& prices) {
        int n = prices.size();
        vector<vector<vector<int>>> dp(n, vector<vector<int>>(2, vector<int>(k+1, -1)));
        return f(prices,n,1,0,k,dp);
    }
};
```

---

**Runtime** 15 ms · **Memory** 18.3 MB

<sub>Synced by AILeetHub on 2026-06-10.</sub>
