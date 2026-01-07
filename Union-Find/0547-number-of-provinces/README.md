# 547. Number of Provinces

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/number-of-provinces/)

`Depth-First Search` · `Breadth-First Search` · `Union-Find` · `Graph Theory`

## Approach

Accepted medium solution in cpp.
Relevant topics: Depth-First Search, Breadth-First Search, Union-Find, Graph Theory.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    void dfs(int node, vector<vector<int>>& adj, vector<int>& vis){
    vis[node] = 1;
    for(auto v : adj[node]){
        if(!vis[v])
            dfs(v, adj, vis);
    }
}
    
    
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<int> vis(n, 0);
        
        vector<vector<int>> adj(n);
        
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(isConnected[i][j]==1){
                    adj[i].push_back(j);
                }
            }
        }
      int ans=0;
      for(int i=0;i<n;i++){
        if(!vis[i]){
          dfs(i,adj,vis);
           ans++; 
        }
      }  
        return ans;
    }
};
```

---

**Runtime** 0 ms · **Memory** 20.4 MB

<sub>Synced by AILeetHub on 2026-01-07.</sub>
