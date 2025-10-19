# 994. Rotting Oranges

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/rotting-oranges/)

`Array` · `Breadth-First Search` · `Matrix`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Breadth-First Search, Matrix.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
int orangesRotting(vector<vector<int>>& grid) {
    int rows = grid.size(), cols = grid[0].size();
    queue<pair<int, int>> q;
    int freshCount = 0, minutes = 0;


    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            if (grid[i][j] == 2) {
                q.push({i, j});
            } else if (grid[i][j] == 1) {
                ++freshCount;
            }
        }
    }

    
    vector<pair<int, int>> directions = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

   
    while (!q.empty() && freshCount > 0) {
        int size = q.size();
        ++minutes;
        for (int i = 0; i < size; ++i) {
            auto [x, y] = q.front();
            q.pop();
            for (auto [dx, dy] : directions) {
                int nx = x + dx, ny = y + dy;
                if (nx >= 0 && ny >= 0 && nx < rows && ny < cols && grid[nx][ny] == 1) {
                    grid[nx][ny] = 2;
                    q.push({nx, ny});
                    --freshCount;
                }
            }
        }
    }

    return freshCount == 0 ? minutes : -1;
}

};
```

---

**Runtime** 0 ms · **Memory** 16.8 MB

<sub>Synced by AILeetHub on 2025-10-19.</sub>
