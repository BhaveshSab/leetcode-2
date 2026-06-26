# Floyd warshall algorithm

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/implementing-floyd-warshall2042/1)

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
    void shortestDistance(vector<vector<int>>& matrix) {
        int n = matrix.size();
        for (int i = 0; i < n; i++) matrix[i][i] = min(matrix[i][i], 0);
        for (int k = 0; k < n; k++) {
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < n; j++) {
                    if (matrix[i][k] == -1 || matrix[k][j] == -1) continue;
                    int cand = matrix[i][k] + matrix[k][j];
                    if (matrix[i][j] == -1 || cand < matrix[i][j]) matrix[i][j] = cand;
                }
            }
        }
    }
};
```

---

<sub>Synced by AILeetHub on 2026-06-26.</sub>
