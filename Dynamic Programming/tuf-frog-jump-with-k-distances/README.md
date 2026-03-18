# Frog jump with K distances

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on takeUForward](https://takeuforward.org/practice/dsa/frog-jump-with-k-distances?category=1d-dp&source=strivers-a2z-dsa-sheet)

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
    int minimizeCost(int n, int k, vector<int>& height) {
        vector<int> dp(n, INT_MAX);
        dp[0] = 0;
        for (int i = 1; i < n; i++)
            for (int j = 1; j <= k && i - j >= 0; j++)
                dp[i] = min(dp[i], dp[i - j] + abs(height[i] - height[i - j]));
        return dp[n - 1];
    }
};
```

---

<sub>Synced by AILeetHub on 2026-03-18.</sub>
