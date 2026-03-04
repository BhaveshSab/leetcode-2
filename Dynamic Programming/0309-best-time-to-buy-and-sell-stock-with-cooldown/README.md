# 309. Best Time to Buy and Sell Stock with Cooldown

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-cooldown/)

`Array` · `Dynamic Programming`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Dynamic Programming.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int hold = -prices[0], sold = 0, rest = 0;
        for (int i = 1; i < prices.size(); i++) {
            int p = prices[i];
            int newSold = hold + p;
            hold = max(hold, rest - p);
            rest = max(rest, sold);
            sold = newSold;
        }
        return max(sold, rest);
    }
};
```

---

**Runtime** 3 ms · **Memory** 43 MB

<sub>Synced by AILeetHub on 2026-03-04.</sub>
