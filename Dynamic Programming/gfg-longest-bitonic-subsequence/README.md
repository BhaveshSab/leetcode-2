# Longest Bitonic Subsequence

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/longest-bitonic-subsequence0824/1)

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
    int LongestBitonicSequence(int n, vector<int>& nums) {
        vector<int> inc(n, 1), dec(n, 1);
        for (int i = 0; i < n; i++)
            for (int j = 0; j < i; j++)
                if (nums[j] < nums[i]) inc[i] = max(inc[i], inc[j] + 1);
        for (int i = n - 1; i >= 0; i--)
            for (int j = n - 1; j > i; j--)
                if (nums[j] < nums[i]) dec[i] = max(dec[i], dec[j] + 1);
        int best = 0;
        for (int i = 0; i < n; i++)
            if (inc[i] > 1 && dec[i] > 1) best = max(best, inc[i] + dec[i] - 1);
        return best;
    }
};
```

---

<sub>Synced by AILeetHub on 2026-03-23.</sub>
