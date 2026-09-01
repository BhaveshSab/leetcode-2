# 1319. Number of Operations to Make Network Connected

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/number-of-operations-to-make-network-connected/)

`Depth-First Search` · `Breadth-First Search` · `Union-Find` · `Graph Theory`

## Approach

Accepted medium solution in cpp.
Relevant topics: Depth-First Search, Breadth-First Search, Union-Find, Graph Theory.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class DisjointSet {
public:
    vector<int> parent, size;
    
    // Constructor
    DisjointSet(int n) {
        // Nodes are 0 to n-1, so resize to n
        parent.resize(n);
        size.resize(n, 1);
        for(int i = 0; i < n; i++) {
            parent[i] = i;
        }
    }
    
    int findUPar(int node) {
        if(node == parent[node]) 
            return node;
        // Path compression + added missing return statement
        return parent[node] = findUPar(parent[node]); 
    }
    
    void unionBySize(int u, int v) {
        int ulp_u = findUPar(u);
        int ulp_v = findUPar(v);
        if(ulp_u == ulp_v) return;
        
        // Use ultimate parents (ulp_u, ulp_v) not original nodes (u, v)
        if(size[ulp_u] < size[ulp_v]) {
            parent[ulp_u] = ulp_v;
            size[ulp_v] += size[ulp_u];
        } 
        else { // This safely catches both > and ==
            parent[ulp_v] = ulp_u;
            size[ulp_u] += size[ulp_v];
        }
    }
};

class Solution {
public:
    int makeConnected(int n, vector<vector<int>>& connections) {
        // Quick math check: You need at least n-1 edges to connect n nodes
        if (connections.size() < n - 1) return -1;
        
        DisjointSet ds(n);
        int extra = 0;
        
        for(auto it : connections) {
            int u = it[0];
            int v = it[1];
            if(ds.findUPar(u) == ds.findUPar(v)) {
                extra++;
            } else {
                // CRITICAL: You forgot to actually union the nodes!
                ds.unionBySize(u, v); 
            }
        }
        
        int components = 0;
        // Loop from 0 to n-1 because LeetCode nodes are 0-indexed
        for(int i = 0; i < n; i++){ 
            if(ds.parent[i] == i){
                components++;
            }
        }
        
        int ans = components - 1; // Edges needed is (components - 1)
        
        if(extra >= ans){
            return ans;
        } else {
            return -1;
        }
    }
};
```

---

**Runtime** 31 ms · **Memory** 46.6 MB

<sub>Synced by AILeetHub on 2026-09-01.</sub>
