# 0 and 1 Knapsack

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/0-1-knapsack-problem0945/1)

`Dynamic Programming` · `Array`

## Approach

Accepted medium solution in cpp.
Relevant topics: Dynamic Programming, Array.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int knapSack(int W, vector<int>& val, vector<int>& wt) {
        vector<int> dp(W + 1, 0);
        for (int i = 0; i < wt.size(); i++)
            for (int w = W; w >= wt[i]; w--)
                dp[w] = max(dp[w], dp[w - wt[i]] + val[i]);
        return dp[W];
    }
};
```

---

<sub>Synced by AILeetHub on 2026-05-14.</sub>
