# 200. Number of Islands

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/number-of-islands/)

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
    void bfs(int i, int j, vector<vector<int>> &vis, vector<vector<char>>& grid){
       vis[i][j]=1;
        queue<pair<int,int>>q;
        int n = grid.size();
        int m = grid[0].size();
        q.push({i,j});
        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};
        while(!q.empty()){
            int row = q.front().first;
            int col = q.front().second;
            q.pop();
            for(int k = 0; k < 4; k++){
                int nrow = row + dr[k];
                int ncol = col + dc[k];
            if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && grid[nrow][ncol]=='1' 
            && !vis[nrow][ncol] ){
                vis[nrow][ncol]=1;
                q.push({nrow,ncol});
            }
                }
            }
        }
       
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        int count=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!vis[i][j] && grid[i][j]=='1'){
                    count++;
                    bfs(i,j,vis,grid);
                }
            }
        }
        return count;
    }
};
```

---

**Runtime** 23 ms · **Memory** 24.4 MB

<sub>Synced by AILeetHub on 2025-10-19.</sub>
