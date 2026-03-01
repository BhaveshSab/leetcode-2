# 282. Expression Add Operators

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/expression-add-operators/)

`Math` · `String` · `Backtracking`

## Approach

Accepted hard solution in cpp.
Relevant topics: Math, String, Backtracking.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    void dfs(string& num, int pos, long long cur, long long prev, int target,
             string& expr, vector<string>& res) {
        if (pos == num.size()) {
            if (cur == target) res.push_back(expr);
            return;
        }
        long long val = 0;
        for (int i = pos; i < num.size(); i++) {
            if (i > pos && num[pos] == '0') break;
            val = val * 10 + (num[i] - '0');
            string part = num.substr(pos, i - pos + 1);
            int len = expr.size();
            if (pos == 0) {
                expr += part;
                dfs(num, i + 1, val, val, target, expr, res);
                expr.resize(len);
            } else {
                expr += '+' + part;
                dfs(num, i + 1, cur + val, val, target, expr, res);
                expr.resize(len);
                expr += '-' + part;
                dfs(num, i + 1, cur - val, -val, target, expr, res);
                expr.resize(len);
                expr += '*' + part;
                dfs(num, i + 1, cur - prev + prev * val, prev * val, target, expr, res);
                expr.resize(len);
            }
        }
    }
public:
    vector<string> addOperators(string num, int target) {
        vector<string> res;
        string expr;
        dfs(num, 0, 0, 0, target, expr, res);
        return res;
    }
};
```

---

**Runtime** 181 ms · **Memory** 74 MB

<sub>Synced by AILeetHub on 2026-03-01.</sub>
