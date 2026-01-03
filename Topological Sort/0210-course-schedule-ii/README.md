# 210. Course Schedule II

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/course-schedule-ii/)

`Depth-First Search` · `Breadth-First Search` · `Graph Theory` · `Topological Sort`

## Approach

Accepted medium solution in cpp.
Relevant topics: Depth-First Search, Breadth-First Search, Graph Theory, Topological Sort.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
    vector<int> indeg(numCourses, 0);
    vector<vector<int>> adj(numCourses);

    
    for (auto it : prerequisites) {
        indeg[it[0]]++;
        adj[it[1]].push_back(it[0]);
    }

    queue<int> q;

    
    for (int i = 0; i < numCourses; i++) {
        if (indeg[i] == 0) {
            q.push(i);
        }
    }

    vector<int> courseOrder;

    while (!q.empty()) {
        int node = q.front();
        q.pop();
        courseOrder.push_back(node);

        
        for (auto v : adj[node]) {
            indeg[v]--;
            if (indeg[v] == 0) {
                q.push(v);
            }
        }
    }

    
    if (courseOrder.size() == numCourses) {
        return courseOrder;
    }

    
    return {};
}
};
```

---

**Runtime** 3 ms · **Memory** 19.1 MB

<sub>Synced by AILeetHub on 2026-01-03.</sub>
