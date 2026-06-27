# Count subsets with sum K

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/perfect-sum-problem5633/1)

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
    int perfectSum(vector<int>& arr, int n, int sum) {
        const int MOD = 1e9 + 7;
        vector<int> dp(sum + 1, 0);
        dp[0] = 1;
        for (int x : arr) {
            for (int s = sum; s >= x; s--)
                dp[s] = (dp[s] + dp[s - x]) % MOD;
        }
        return dp[sum];
    }
};
```

---

<sub>Synced by AILeetHub on 2026-06-27.</sub>
