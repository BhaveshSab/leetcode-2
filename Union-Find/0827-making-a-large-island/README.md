# 827. Making A Large Island

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/making-a-large-island/)

`Array` · `Depth-First Search` · `Breadth-First Search` · `Union-Find` · `Matrix`

## Approach

Accepted hard solution in cpp.
Relevant topics: Array, Depth-First Search, Breadth-First Search, Union-Find, Matrix.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    int n;

    int dfs(vector<vector<int>>& grid, int i, int j, int id) {
        if (i < 0 || i >= n || j < 0 || j >= n || grid[i][j] != 1) return 0;
        grid[i][j] = id;
        return 1 + dfs(grid, i + 1, j, id) + dfs(grid, i - 1, j, id)
                 + dfs(grid, i, j + 1, id) + dfs(grid, i, j - 1, id);
    }
public:
    int largestIsland(vector<vector<int>>& grid) {
        n = grid.size();
        int id = 2;
        unordered_map<int, int> area;
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                if (grid[i][j] == 1) area[id] = dfs(grid, i, j, id++);
        int best = 0;
        for (auto& p : area) best = max(best, p.second);
        int dirs[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] != 0) continue;
                unordered_set<int> seen;
                int total = 1;
                for (auto& d : dirs) {
                    int ni = i + d[0], nj = j + d[1];
                    if (ni < 0 || ni >= n || nj < 0 || nj >= n) continue;
                    int cid = grid[ni][nj];
                    if (cid > 1 && seen.insert(cid).second) total += area[cid];
                }
                best = max(best, total);
            }
        }
        return best;
    }
};
```

---

**Runtime** 411 ms · **Memory** 114 MB

<sub>Synced by AILeetHub on 2026-05-24.</sub>
