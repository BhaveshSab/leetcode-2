# 22. Generate Parentheses

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/generate-parentheses/)

`String` · `Dynamic Programming` · `Backtracking` · `Bracket Sequences`

## Approach

Accepted medium solution in cpp.
Relevant topics: String, Dynamic Programming, Backtracking, Bracket Sequences.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    void dfs(int open, int close, int n, string& cur, vector<string>& res) {
        if (cur.size() == 2 * n) {
            res.push_back(cur);
            return;
        }
        if (open < n) {
            cur.push_back('(');
            dfs(open + 1, close, n, cur, res);
            cur.pop_back();
        }
        if (close < open) {
            cur.push_back(')');
            dfs(open, close + 1, n, cur, res);
            cur.pop_back();
        }
    }
public:
    vector<string> generateParenthesis(int n) {
        vector<string> res;
        string cur;
        dfs(0, 0, n, cur, res);
        return res;
    }
};
```

---

**Runtime** 3 ms · **Memory** 43 MB

<sub>Synced by AILeetHub on 2026-05-14.</sub>
