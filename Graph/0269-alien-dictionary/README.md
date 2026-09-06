# 269. Alien Dictionary

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/alien-dictionary/)

`Array` · `String` · `Depth-First Search` · `Breadth-First Search` · `Graph Theory` · `Topological Sort` · `Directed Acyclic Graph`

## Approach

Accepted hard solution in cpp.
Relevant topics: Array, String, Depth-First Search, Breadth-First Search, Graph Theory, Topological Sort, Directed Acyclic Graph.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    string alienOrder(vector<string>& words) {
        vector<int> indeg(26, 0);
        vector<bool> present(26, false);
        vector<vector<int>> adj(26);
        for (auto& w : words)
            for (char c : w) present[c - 'a'] = true;
        for (int i = 0; i + 1 < (int)words.size(); i++) {
            string& a = words[i];
            string& b = words[i + 1];
            int len = min(a.size(), b.size());
            int j = 0;
            while (j < len && a[j] == b[j]) j++;
            if (j == len && a.size() > b.size()) return "";
            if (j < len) {
                int u = a[j] - 'a', v = b[j] - 'a';
                adj[u].push_back(v);
                indeg[v]++;
            }
        }
        queue<int> q;
        int total = 0;
        for (int i = 0; i < 26; i++) {
            if (!present[i]) continue;
            total++;
            if (indeg[i] == 0) q.push(i);
        }
        string res;
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            res.push_back('a' + u);
            for (int v : adj[u])
                if (--indeg[v] == 0) q.push(v);
        }
        return (int)res.size() == total ? res : "";
    }
};
```

---

**Runtime** 3 ms · **Memory** 43 MB

<sub>Synced by AILeetHub on 2026-09-06.</sub>
