# Bellman ford algorithm

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/distance-from-the-source-bellman-ford-algorithm/1)

`Graph` · `Shortest Path`

## Approach

Accepted medium solution in cpp.
Relevant topics: Graph, Shortest Path.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<int> bellmanFord(int V, vector<vector<int>>& edges, int src) {
        vector<int> dist(V, 100000000);
        dist[src] = 0;
        for (int i = 0; i < V - 1; i++) {
            bool changed = false;
            for (auto& e : edges) {
                int u = e[0], v = e[1], w = e[2];
                if (dist[u] != 100000000 && dist[u] + w < dist[v]) {
                    dist[v] = dist[u] + w;
                    changed = true;
                }
            }
            if (!changed) break;
        }
        return dist;
    }
};
```

---

<sub>Synced by AILeetHub on 2026-05-14.</sub>
