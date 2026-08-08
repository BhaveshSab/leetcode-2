# 947. Most Stones Removed with Same Row or Column

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/most-stones-removed-with-same-row-or-column/)

`Hash Table` · `Depth-First Search` · `Union-Find` · `Graph Theory` · `Bipartite Graph`

## Approach

Accepted medium solution in cpp.
Relevant topics: Hash Table, Depth-First Search, Union-Find, Graph Theory, Bipartite Graph.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    unordered_map<int, int> parent;

    int find(int x) {
        if (!parent.count(x)) parent[x] = x;
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }
public:
    int removeStones(vector<vector<int>>& stones) {
        for (auto& s : stones) {
            int a = find(s[0]);
            int b = find(s[1] + 10001);
            parent[a] = b;
        }
        unordered_set<int> comps;
        for (auto& s : stones) comps.insert(find(s[0]));
        return stones.size() - comps.size();
    }
};
```

---

**Runtime** 53 ms · **Memory** 43 MB

<sub>Synced by AILeetHub on 2026-08-08.</sub>
