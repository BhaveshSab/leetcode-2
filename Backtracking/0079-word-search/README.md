# 79. Word Search

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/word-search/)

`Array` · `String` · `Backtracking` · `Depth-First Search` · `Matrix`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, String, Backtracking, Depth-First Search, Matrix.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    int m, n;

    bool dfs(vector<vector<char>>& board, int i, int j, string& word, int k) {
        if (k == word.size()) return true;
        if (i < 0 || i >= m || j < 0 || j >= n || board[i][j] != word[k]) return false;
        char tmp = board[i][j];
        board[i][j] = '#';
        bool ok = dfs(board, i + 1, j, word, k + 1) || dfs(board, i - 1, j, word, k + 1)
               || dfs(board, i, j + 1, word, k + 1) || dfs(board, i, j - 1, word, k + 1);
        board[i][j] = tmp;
        return ok;
    }
public:
    bool exist(vector<vector<char>>& board, string word) {
        m = board.size();
        n = board[0].size();
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
                if (dfs(board, i, j, word, 0)) return true;
        return false;
    }
};
```

---

**Runtime** 250 ms · **Memory** 48 MB

<sub>Synced by AILeetHub on 2026-03-14.</sub>
