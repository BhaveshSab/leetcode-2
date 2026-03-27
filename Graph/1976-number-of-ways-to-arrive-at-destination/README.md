# 1976. Number of Ways to Arrive at Destination

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/number-of-ways-to-arrive-at-destination/)

`Dynamic Programming` · `Graph Theory` · `Topological Sort` · `Shortest Path` · `Dijkstra's Algorithm`

## Approach

Accepted medium solution in cpp.
Relevant topics: Dynamic Programming, Graph Theory, Topological Sort, Shortest Path, Dijkstra's Algorithm.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        const int MOD = 1e9 + 7;
        vector<vector<pair<int, int>>> adj(n);
        for (auto& r : roads) {
            adj[r[0]].push_back({r[1], r[2]});
            adj[r[1]].push_back({r[0], r[2]});
        }
        vector<long long> dist(n, LLONG_MAX);
        vector<int> ways(n, 0);
        priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> pq;
        dist[0] = 0;
        ways[0] = 1;
        pq.push({0, 0});
        while (!pq.empty()) {
            auto [d, u] = pq.top();
            pq.pop();
            if (d != dist[u]) continue;
            for (auto& e : adj[u]) {
                long long nd = d + e.second;
                if (nd < dist[e.first]) {
                    dist[e.first] = nd;
                    ways[e.first] = ways[u];
                    pq.push({nd, e.first});
                } else if (nd == dist[e.first]) {
                    ways[e.first] = (ways[e.first] + ways[u]) % MOD;
                }
            }
        }
        return ways[n - 1];
    }
};
```

---

**Runtime** 47 ms · **Memory** 32 MB

<sub>Synced by AILeetHub on 2026-03-27.</sub>
