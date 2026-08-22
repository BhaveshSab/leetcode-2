# 1135. Connecting Cities With Minimum Cost

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/connecting-cities-with-minimum-cost/)

`Union Find` · `Graph` · `Heap (Priority Queue)` · `Minimum Spanning Tree`

## Approach

Accepted medium solution in cpp.
Relevant topics: Union Find, Graph, Heap (Priority Queue), Minimum Spanning Tree.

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
    int minimumCost(int n, vector<vector<int>>& connections) {
        sort(connections.begin(), connections.end(),
             [](const vector<int>& a, const vector<int>& b) { return a[2] < b[2]; });
        parent.resize(n + 1);
        iota(parent.begin(), parent.end(), 0);
        int cost = 0, used = 0;
        for (auto& e : connections) {
            int a = find(e[0]), b = find(e[1]);
            if (a == b) continue;
            parent[a] = b;
            cost += e[2];
            if (++used == n - 1) break;
        }
        return used == n - 1 ? cost : -1;
    }
};
```

---

**Runtime** 67 ms · **Memory** 46 MB

<sub>Synced by AILeetHub on 2026-08-22.</sub>
