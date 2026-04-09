# 121. Best Time to Buy and Sell Stock

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/)

`Array` · `Dynamic Programming`

## Approach

Accepted easy solution in cpp.
Relevant topics: Array, Dynamic Programming.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int min_price = INT_MAX; 
        int max_profit = 0;      
        
        for (int i = 0; i < prices.size(); i++) {
            if (prices[i] < min_price) {
                
                min_price = prices[i];
            } else if (prices[i] - min_price > max_profit) {

                max_profit = prices[i] - min_price;
            }
        }
        
        return max_profit;
    }
};
```

---

**Runtime** 4 ms · **Memory** 97.3 MB

<sub>Synced by AILeetHub on 2026-04-09.</sub>
