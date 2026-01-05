# 322. Coin Change

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/coin-change/)

`Array` · `Dynamic Programming` · `Breadth-First Search` · `Knapsack Problem` · `Complete Knapsack`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Dynamic Programming, Breadth-First Search, Knapsack Problem, Complete Knapsack.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int solve(vector<int>& coins, int amount, vector<int>& dp) {
        if (amount == 0) return 0;
        if (amount < 0) return INT_MAX;
        
        // If we have already calculated this amount, return it
        if (dp[amount] != -2) return dp[amount];

        int mini = INT_MAX;
        for (int coin : coins) {
            int res = solve(coins, amount - coin, dp);
            if (res != INT_MAX) {
                mini = min(mini, 1 + res);
            }
        }
        
        // Store the result in dp array before returning
        return dp[amount] = mini;
    }

    int coinChange(vector<int>& coins, int amount) {
        // Initialize DP array with -2 (unvisited)
        vector<int> dp(amount + 1, -2);
        int ans = solve(coins, amount, dp);
        return (ans == INT_MAX) ? -1 : ans;
    }
};
```

---

**Runtime** 29 ms · **Memory** 19.1 MB

<sub>Synced by AILeetHub on 2026-01-05.</sub>
