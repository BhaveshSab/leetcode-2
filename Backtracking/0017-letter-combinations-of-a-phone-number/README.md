# 17. Letter Combinations of a Phone Number

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/letter-combinations-of-a-phone-number/)

`Hash Table` · `String` · `Backtracking`

## Approach

Accepted medium solution in cpp.
Relevant topics: Hash Table, String, Backtracking.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    vector<string> keys = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};

    void dfs(string& digits, int i, string& cur, vector<string>& res) {
        if (i == digits.size()) {
            res.push_back(cur);
            return;
        }
        for (char c : keys[digits[i] - '0']) {
            cur.push_back(c);
            dfs(digits, i + 1, cur, res);
            cur.pop_back();
        }
    }
public:
    vector<string> letterCombinations(string digits) {
        vector<string> res;
        if (digits.empty()) return res;
        string cur;
        dfs(digits, 0, cur, res);
        return res;
    }
};
```

---

**Runtime** 0 ms · **Memory** 43 MB

<sub>Synced by AILeetHub on 2026-06-20.</sub>
