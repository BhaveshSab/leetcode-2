# Unbounded knapsack

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on takeUForward](https://takeuforward.org/practice/dsa/unbounded-knapsack?category=dp-on-subsequences&source=strivers-a2z-dsa-sheet)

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
    int unboundedKnapsack(int n, int w, vector<int>& profit, vector<int>& weight) {
        vector<int> dp(w + 1, 0);
        for (int cap = 1; cap <= w; cap++)
            for (int i = 0; i < n; i++)
                if (weight[i] <= cap)
                    dp[cap] = max(dp[cap], dp[cap - weight[i]] + profit[i]);
        return dp[w];
    }
};
```

---

<sub>Synced by AILeetHub on 2026-08-23.</sub>
