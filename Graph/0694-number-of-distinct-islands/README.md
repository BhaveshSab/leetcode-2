# 694. Number of Distinct Islands

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/number-of-distinct-islands/)

`Hash Table` · `Depth-First Search` · `Breadth-First Search` · `Union Find` · `Hash Function`

## Approach

Accepted medium solution in cpp.
Relevant topics: Hash Table, Depth-First Search, Breadth-First Search, Union Find, Hash Function.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    int m, n;

    void dfs(vector<vector<int>>& grid, int i, int j, int di, int dj, vector<pair<int, int>>& shape) {
        if (i < 0 || i >= m || j < 0 || j >= n || grid[i][j] == 0) return;
        grid[i][j] = 0;
        shape.push_back({di, dj});
        dfs(grid, i + 1, j, di + 1, dj, shape);
        dfs(grid, i - 1, j, di - 1, dj, shape);
        dfs(grid, i, j + 1, di, dj + 1, shape);
        dfs(grid, i, j - 1, di, dj - 1, shape);
    }
public:
    int numDistinctIslands(vector<vector<int>>& grid) {
        m = grid.size();
        n = grid[0].size();
        set<vector<pair<int, int>>> shapes;
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
                if (grid[i][j]) {
                    vector<pair<int, int>> shape;
                    dfs(grid, i, j, 0, 0, shape);
                    shapes.insert(shape);
                }
        return shapes.size();
    }
};
```

---

**Runtime** 23 ms · **Memory** 36 MB

<sub>Synced by AILeetHub on 2026-09-27.</sub>
