# Check if there exists a subsequence with sum K

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on takeUForward](https://takeuforward.org/practice/dsa/check-if-there-exists-a-subsequence-with-sum-k?category=subsequence-pattern-problems&source=strivers-a2z-dsa-sheet)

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
    bool dfs(vector<int>& nums, int i, int k) {
        if (k == 0) return true;
        if (i == nums.size()) return false;
        return dfs(nums, i + 1, k) || dfs(nums, i + 1, k - nums[i]);
    }
public:
    bool checkSubsequenceSum(vector<int>& nums, int k) {
        return dfs(nums, 0, k);
    }
};
```

---

<sub>Synced by AILeetHub on 2026-06-08.</sub>
