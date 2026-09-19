# Count all subsequences with sum K

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on takeUForward](https://takeuforward.org/practice/dsa/count-all-subsequences-with-sum-k?category=subsequence-pattern-problems&source=strivers-a2z-dsa-sheet)

`Array` · `Recursion`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Recursion.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    int dfs(vector<int>& nums, int i, int k) {
        if (i == nums.size()) return k == 0 ? 1 : 0;
        return dfs(nums, i + 1, k) + dfs(nums, i + 1, k - nums[i]);
    }
public:
    int countSubsequenceWithTargetSum(vector<int>& nums, int k) {
        return dfs(nums, 0, k);
    }
};
```

---

<sub>Synced by AILeetHub on 2026-09-19.</sub>
