# 1049. Last Stone Weight II

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/last-stone-weight-ii/)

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
    int lastStoneWeightII(vector<int>& stones) {
        int total = accumulate(stones.begin(), stones.end(), 0);
        int target = total / 2;
        vector<bool> dp(target + 1, false);
        dp[0] = true;
        for (int s : stones)
            for (int j = target; j >= s; j--)
                if (dp[j - s]) dp[j] = true;
        for (int j = target; j >= 0; j--)
            if (dp[j]) return total - 2 * j;
        return 0;
    }
};
```

---

**Runtime** 3 ms · **Memory** 43 MB

<sub>Synced by AILeetHub on 2026-06-25.</sub>
