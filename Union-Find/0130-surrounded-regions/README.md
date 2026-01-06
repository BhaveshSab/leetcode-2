# 130. Surrounded Regions

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/surrounded-regions/)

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
    void dfs(int i, int j, vector<vector<char>>& vis){
    if(i >= 0 && i < vis.size() && j >= 0 && j < vis[0].size() && vis[i][j] == 'O'){
        vis[i][j] = '#';
        dfs(i + 1, j, vis);
        dfs(i - 1, j, vis);
        dfs(i, j + 1, vis);
        dfs(i, j - 1, vis);
    }
}

void solve(vector<vector<char>>& board) {
    int m = board.size(), n = board[0].size();
    vector<vector<char>> vis(board.begin(), board.end());
    
    
    for(int i = 0; i < n; i++){
        if(vis[0][i] == 'O')
            dfs(0, i, vis);
        if(vis[m - 1][i] == 'O')
            dfs(m - 1, i, vis);
    }
    for(int i = 0; i < m; i++){
        if(vis[i][0] == 'O')
            dfs(i, 0, vis);
        if(vis[i][n - 1] == 'O')
            dfs(i, n - 1, vis);
    }
    
    
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            if(vis[i][j] == 'O')
                board[i][j] = 'X';
        }
    }
}
};
```

---

**Runtime** 0 ms · **Memory** 14.4 MB

<sub>Synced by AILeetHub on 2026-01-06.</sub>
