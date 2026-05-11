# 216. Combination Sum III

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/combination-sum-iii/)

`Array` · `Backtracking`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Backtracking.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    void dfs(int start, int k, int target, vector<int>& cur, vector<vector<int>>& res) {
        if (k == 0) {
            if (target == 0) res.push_back(cur);
            return;
        }
        for (int d = start; d <= 9; d++) {
            if (d > target) break;
            cur.push_back(d);
            dfs(d + 1, k - 1, target - d, cur, res);
            cur.pop_back();
        }
    }
public:
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> res;
        vector<int> cur;
        dfs(1, k, n, cur, res);
        return res;
    }
};
```

---

**Runtime** 0 ms · **Memory** 43 MB

<sub>Synced by AILeetHub on 2026-05-11.</sub>
