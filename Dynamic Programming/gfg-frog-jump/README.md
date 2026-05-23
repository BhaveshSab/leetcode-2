# Frog Jump

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/geek-jump/1)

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
    int minCost(vector<int>& height) {
        int n = height.size();
        vector<int> dp(n, INT_MAX);
        dp[0] = 0;
        for (int i = 1; i < n; i++) {
            dp[i] = dp[i - 1] + abs(height[i] - height[i - 1]);
            if (i > 1) dp[i] = min(dp[i], dp[i - 2] + abs(height[i] - height[i - 2]));
        }
        return dp[n - 1];
    }
};
```

---

<sub>Synced by AILeetHub on 2026-05-23.</sub>
