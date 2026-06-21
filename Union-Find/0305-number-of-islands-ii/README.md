# 305. Number of Islands II

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/number-of-islands-ii/)

`Array` · `Hash Table` · `Union-Find`

## Approach

Accepted hard solution in cpp.
Relevant topics: Array, Hash Table, Union-Find.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    vector<int> parent;

    int find(int x) {
        while (parent[x] != x) {
            parent[x] = parent[parent[x]];
            x = parent[x];
        }
        return x;
    }
public:
    vector<int> numIslands2(int m, int n, vector<vector<int>>& positions) {
        parent.assign(m * n, -1);
        vector<int> res;
        int count = 0;
        int dirs[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        for (auto& p : positions) {
            int r = p[0], c = p[1];
            int id = r * n + c;
            if (parent[id] != -1) {
                res.push_back(count);
                continue;
            }
            parent[id] = id;
            count++;
            for (auto& d : dirs) {
                int nr = r + d[0], nc = c + d[1];
                if (nr < 0 || nr >= m || nc < 0 || nc >= n) continue;
                int nid = nr * n + nc;
                if (parent[nid] == -1) continue;
                int a = find(id), b = find(nid);
                if (a != b) {
                    parent[a] = b;
                    count--;
                }
            }
            res.push_back(count);
        }
        return res;
    }
};
```

---

**Runtime** 59 ms · **Memory** 42 MB

<sub>Synced by AILeetHub on 2026-06-21.</sub>
