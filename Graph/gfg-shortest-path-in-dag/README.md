# Shortest path in DAG

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/shortest-path-in-directed-acyclic-graph/1)

`Graph` · `Dynamic Programming` · `Topological Sort`

## Approach

Accepted medium solution in cpp.
Relevant topics: Graph, Dynamic Programming, Topological Sort.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<int> shortestPath(int V, int M, vector<vector<int>>& edges) {
        vector<vector<pair<int, int>>> adj(V);
        vector<int> indeg(V, 0);
        for (auto& e : edges) {
            adj[e[0]].push_back({e[1], e[2]});
            indeg[e[1]]++;
        }
        queue<int> q;
        for (int i = 0; i < V; i++)
            if (indeg[i] == 0) q.push(i);
        vector<int> order;
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            order.push_back(u);
            for (auto& p : adj[u])
                if (--indeg[p.first] == 0) q.push(p.first);
        }
        vector<int> dist(V, INT_MAX);
        dist[0] = 0;
        for (int u : order) {
            if (dist[u] == INT_MAX) continue;
            for (auto& p : adj[u])
                if (dist[u] + p.second < dist[p.first]) dist[p.first] = dist[u] + p.second;
        }
        return dist;
    }
};
```

---

<sub>Synced by AILeetHub on 2026-06-27.</sub>
