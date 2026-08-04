# Disjoint Set

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/disjoint-set-union-find/1)

`Union-Find`

## Approach

Accepted medium solution in cpp.
Relevant topics: Union-Find.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    int root(int A[], int x) {
        if (A[x] == x) return x;
        return A[x] = root(A, A[x]);
    }
public:
    int find(int A[], int X) {
        return root(A, X);
    }

    void unionSet(int A[], int X, int Z) {
        int rx = root(A, X), rz = root(A, Z);
        if (rx != rz) A[rx] = rz;
    }
};
```

---

<sub>Synced by AILeetHub on 2026-08-04.</sub>
