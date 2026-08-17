# Print Longest Increasing Subsequence

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on takeUForward](https://takeuforward.org/practice/dsa/print-longest-increasing-subsequence?category=lis-dp&source=strivers-a2z-dsa-sheet)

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
    vector<int> printingLongestIncreasingSubsequence(vector<int> arr, int n) {
        vector<int> dp(n, 1), parent(n, -1);
        int best = 0;
        for (int i = 1; i < n; i++) {
            for (int j = 0; j < i; j++) {
                if (arr[j] < arr[i] && dp[j] + 1 > dp[i]) {
                    dp[i] = dp[j] + 1;
                    parent[i] = j;
                }
            }
            if (dp[i] > dp[best]) best = i;
        }
        vector<int> seq;
        for (int i = best; i != -1; i = parent[i]) seq.push_back(arr[i]);
        reverse(seq.begin(), seq.end());
        return seq;
    }
};
```

---

<sub>Synced by AILeetHub on 2026-08-17.</sub>
