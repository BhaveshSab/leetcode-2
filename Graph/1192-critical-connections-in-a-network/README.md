# 1192. Critical Connections in a Network

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/critical-connections-in-a-network/)

`Depth-First Search` · `Graph Theory` · `Biconnected Component` · `Bridge (Graph)`

## Approach

Accepted hard solution in cpp.
Relevant topics: Depth-First Search, Graph Theory, Biconnected Component, Bridge (Graph).

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    int timer = 0;
    vector<vector<int>> res;

    void dfs(int u, int parent, vector<vector<int>>& adj, vector<int>& tin, vector<int>& low) {
        tin[u] = low[u] = ++timer;
        for (int v : adj[u]) {
            if (v == parent) continue;
            if (tin[v]) {
                low[u] = min(low[u], tin[v]);
            } else {
                dfs(v, u, adj, tin, low);
                low[u] = min(low[u], low[v]);
                if (low[v] > tin[u]) res.push_back({u, v});
            }
        }
    }
public:
    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections) {
        vector<vector<int>> adj(n);
        for (auto& c : connections) {
            adj[c[0]].push_back(c[1]);
            adj[c[1]].push_back(c[0]);
        }
        vector<int> tin(n, 0), low(n, 0);
        timer = 0;
        res.clear();
        dfs(0, -1, adj, tin, low);
        return res;
    }
};
```

---

**Runtime** 311 ms · **Memory** 164 MB

<sub>Synced by AILeetHub on 2026-03-10.</sub>
