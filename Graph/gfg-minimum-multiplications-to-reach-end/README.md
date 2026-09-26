# Minimum multiplications to reach end

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/minimum-multiplications-to-reach-end/1)

`Graph` · `Breadth-First Search` · `Shortest Path`

## Approach

Accepted medium solution in cpp.
Relevant topics: Graph, Breadth-First Search, Shortest Path.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int minimumMultiplications(vector<int>& arr, int start, int end) {
        const int MOD = 100000;
        if (start == end) return 0;
        vector<int> dist(MOD, -1);
        queue<int> q;
        dist[start] = 0;
        q.push(start);
        while (!q.empty()) {
            int cur = q.front();
            q.pop();
            for (int a : arr) {
                int nxt = (int)((long long)cur * a % MOD);
                if (dist[nxt] != -1) continue;
                dist[nxt] = dist[cur] + 1;
                if (nxt == end) return dist[nxt];
                q.push(nxt);
            }
        }
        return -1;
    }
};
```

---

<sub>Synced by AILeetHub on 2026-09-26.</sub>
