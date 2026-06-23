# Rat in a Maze

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/rat-in-a-maze-problem/1)

`Backtracking` · `Matrix`

## Approach

Accepted medium solution in cpp.
Relevant topics: Backtracking, Matrix.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    int n;

    void dfs(vector<vector<int>>& mat, int i, int j, string& path,
             vector<string>& res, vector<vector<int>>& vis) {
        if (i < 0 || i >= n || j < 0 || j >= n || mat[i][j] == 0 || vis[i][j]) return;
        if (i == n - 1 && j == n - 1) {
            res.push_back(path);
            return;
        }
        vis[i][j] = 1;
        path.push_back('D');
        dfs(mat, i + 1, j, path, res, vis);
        path.pop_back();
        path.push_back('L');
        dfs(mat, i, j - 1, path, res, vis);
        path.pop_back();
        path.push_back('R');
        dfs(mat, i, j + 1, path, res, vis);
        path.pop_back();
        path.push_back('U');
        dfs(mat, i - 1, j, path, res, vis);
        path.pop_back();
        vis[i][j] = 0;
    }
public:
    vector<string> findPath(vector<vector<int>>& mat) {
        n = mat.size();
        vector<string> res;
        if (mat[0][0] == 0 || mat[n - 1][n - 1] == 0) return res;
        vector<vector<int>> vis(n, vector<int>(n, 0));
        string path;
        dfs(mat, 0, 0, path, res, vis);
        return res;
    }
};
```

---

<sub>Synced by AILeetHub on 2026-06-23.</sub>
