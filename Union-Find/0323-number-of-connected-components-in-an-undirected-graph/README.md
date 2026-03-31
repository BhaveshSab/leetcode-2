# 323. Number of Connected Components in an Undirected Graph

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/number-of-connected-components-in-an-undirected-graph/)

`Depth-First Search` · `Breadth-First Search` · `Union Find` · `Graph`

## Approach

Accepted medium solution in cpp.
Relevant topics: Depth-First Search, Breadth-First Search, Union Find, Graph.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    vector<int> parent;

    int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        parent.resize(n);
        iota(parent.begin(), parent.end(), 0);
        int comps = n;
        for (auto& e : edges) {
            int a = find(e[0]), b = find(e[1]);
            if (a != b) {
                parent[a] = b;
                comps--;
            }
        }
        return comps;
    }
};
```

---

**Runtime** 19 ms · **Memory** 42 MB

<sub>Synced by AILeetHub on 2026-03-31.</sub>
