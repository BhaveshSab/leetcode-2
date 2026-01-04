# 802. Find Eventual Safe States

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/find-eventual-safe-states/)

`Depth-First Search` · `Breadth-First Search` · `Graph Theory` · `Topological Sort` · `Kosaraju's Algorithm` · `Tarjan's SCC Algorithm`

## Approach

Accepted medium solution in cpp.
Relevant topics: Depth-First Search, Breadth-First Search, Graph Theory, Topological Sort, Kosaraju's Algorithm, Tarjan's SCC Algorithm.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
    int n = graph.size();
    vector<int> revadj[n];
    vector<int> outdeg(n);
    for (int i = 0; i < n; i++) {
        outdeg[i] += graph[i].size();
        for (auto j : graph[i]) {
            revadj[j].push_back(i);
        }
    }
queue<int> q;

for (int i = 0; i < n; i++) {
    if (outdeg[i] == 0) q.push(i);

}

vector<int> ans;

    while (!q.empty()) {
        int siz = q.size();
        while (siz--) {
            int node = q.front();
            q.pop();
            ans.push_back(node);

    for (auto v : revadj[node]) {
       outdeg[v]--;
         if (outdeg[v] == 0) {
            q.push(v);
              }
      }
    }
    }

    sort(ans.begin(), ans.end());
    return ans;
}
};
```

---

**Runtime** 46 ms · **Memory** 63.6 MB

<sub>Synced by AILeetHub on 2026-01-04.</sub>
