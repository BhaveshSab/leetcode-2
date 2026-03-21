# 1463. Cherry Pickup II

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/cherry-pickup-ii/)

`Array` · `Dynamic Programming` · `Matrix`

## Approach

Accepted hard solution in cpp.
Relevant topics: Array, Dynamic Programming, Matrix.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
 public:
  int cherryPickup(vector<vector<int>>& grid) {
    const int m = grid.size();
    const int n = grid[0].size();
    vector<vector<vector<int>>> mem(m, vector<vector<int>>(n, vector<int>(n, -1)));
    return cherryPickup(grid, 0, 0, n - 1, mem);
  }

 
  int cherryPickup(const vector<vector<int>>& grid, int x, int y1, int y2,
                   vector<vector<vector<int>>>& mem) {
    if (x == grid.size())
      return 0;
    if (y1 < 0 || y1 == grid[0].size() || y2 < 0 || y2 == grid[0].size())
      return 0;
    if (mem[x][y1][y2] != -1)
      return mem[x][y1][y2];

    const int currRow = grid[x][y1] + (y1 == y2 ? 0 : 1) * grid[x][y2];

    for (int d1 = -1; d1 <= 1; ++d1)
      for (int d2 = -1; d2 <= 1; ++d2)
        mem[x][y1][y2] =
            max(mem[x][y1][y2],
                currRow + cherryPickup(grid, x + 1, y1 + d1, y2 + d2, mem));

    return mem[x][y1][y2];
  }
};

```

---

**Runtime** 66 ms · **Memory** 20.9 MB

<sub>Synced by AILeetHub on 2026-03-21.</sub>
