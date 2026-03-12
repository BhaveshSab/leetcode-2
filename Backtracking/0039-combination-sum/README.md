# 39. Combination Sum

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/combination-sum/)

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
    void dfs(vector<int>& cand, int start, int target, vector<int>& cur, vector<vector<int>>& res) {
        if (target == 0) {
            res.push_back(cur);
            return;
        }
        for (int i = start; i < cand.size() && cand[i] <= target; i++) {
            cur.push_back(cand[i]);
            dfs(cand, i, target - cand[i], cur, res);
            cur.pop_back();
        }
    }
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> res;
        vector<int> cur;
        dfs(candidates, 0, target, cur, res);
        return res;
    }
};
```

---

**Runtime** 7 ms · **Memory** 47 MB

<sub>Synced by AILeetHub on 2026-03-12.</sub>
