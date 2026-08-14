# M Coloring Problem

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/m-coloring-problem-1587115620/1)

`Backtracking` · `Graph`

## Approach

Accepted medium solution in cpp.
Relevant topics: Backtracking, Graph.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    bool solve(bool graph[101][101], int m, int n, int node, vector<int>& colors) {
        if (node == n) return true;
        for (int c = 1; c <= m; c++) {
            bool ok = true;
            for (int v = 0; v < n; v++) {
                if (graph[node][v] && colors[v] == c) {
                    ok = false;
                    break;
                }
            }
            if (!ok) continue;
            colors[node] = c;
            if (solve(graph, m, n, node + 1, colors)) return true;
            colors[node] = 0;
        }
        return false;
    }
public:
    bool graphColoring(bool graph[101][101], int m, int n) {
        vector<int> colors(n, 0);
        return solve(graph, m, n, 0, colors);
    }
};
```

---

<sub>Synced by AILeetHub on 2026-08-14.</sub>
