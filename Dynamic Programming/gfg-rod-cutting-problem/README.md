# Rod cutting problem

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/rod-cutting0840/1)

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
    int cutRod(vector<int>& price) {
        int n = price.size();
        vector<int> dp(n + 1, 0);
        for (int len = 1; len <= n; len++)
            for (int cut = 1; cut <= len; cut++)
                dp[len] = max(dp[len], price[cut - 1] + dp[len - cut]);
        return dp[n];
    }
};
```

---

<sub>Synced by AILeetHub on 2026-05-01.</sub>
