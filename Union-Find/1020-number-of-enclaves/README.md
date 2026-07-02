# 1020. Number of Enclaves

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/number-of-enclaves/)

`Array` · `Depth-First Search` · `Breadth-First Search` · `Union-Find` · `Matrix`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Depth-First Search, Breadth-First Search, Union-Find, Matrix.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int numEnclaves(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        
        vector<vector<int>> vis(n, vector<int>(m, 0));
        queue<pair<int, int>> q;
  
        for(int i = 0; i < n; i++) {
  
            if(!vis[i][0] && grid[i][0] == 1) {
                q.push({i, 0});
                vis[i][0] = 1;
            }
    
            if(!vis[i][m-1] && grid[i][m-1] == 1) {
                q.push({i, m-1});
                vis[i][m-1] = 1;
            }
        }
        for(int j = 0; j < m; j++) {
            if(!vis[0][j] && grid[0][j] == 1) {
                q.push({0, j});
                vis[0][j] = 1;
            }
      
            if(!vis[n-1][j] && grid[n-1][j] == 1) {
                q.push({n-1, j});
                vis[n-1][j] = 1;
            }
        }
        
        int delRow[] = {-1, 0, 1, 0};
        int delCol[] = {0, 1, 0, -1};
        while(!q.empty()) {
            int r = q.front().first;
            int c = q.front().second;
            q.pop();
            
            for(int i = 0; i < 4; i++) {
                int nr = r + delRow[i];
                int nc = c + delCol[i];
            
                if(nr >= 0 && nr < n && nc >= 0 && nc < m && !vis[nr][nc] && grid[nr][nc] == 1) {
                    q.push({nr, nc});
                    vis[nr][nc] = 1;
                }
            }
        }
        
        int enclaveCount = 0;
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                if(grid[i][j] == 1 && vis[i][j] == 0) {
                    enclaveCount++;
                }
            }
        }
        
        return enclaveCount;
    }
};
```

---

**Runtime** 7 ms · **Memory** 31.7 MB

<sub>Synced by AILeetHub on 2026-07-02.</sub>
