# Implement Max Heap

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/max-heap-implementation/1)

`Heap (Priority Queue)`

## Approach

Accepted easy solution in cpp.
Relevant topics: Heap (Priority Queue).

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class MaxHeap {
    vector<int> h;
public:
    void insert(int x) {
        h.push_back(x);
        int i = h.size() - 1;
        while (i > 0 && h[(i - 1) / 2] < h[i]) {
            swap(h[(i - 1) / 2], h[i]);
            i = (i - 1) / 2;
        }
    }

    int extractMax() {
        int mx = h[0];
        h[0] = h.back();
        h.pop_back();
        int i = 0, n = h.size();
        while (true) {
            int l = 2 * i + 1, r = 2 * i + 2, big = i;
            if (l < n && h[l] > h[big]) big = l;
            if (r < n && h[r] > h[big]) big = r;
            if (big == i) break;
            swap(h[i], h[big]);
            i = big;
        }
        return mx;
    }

    int getMax() {
        return h[0];
    }

    int size() {
        return h.size();
    }
};
```

---

<sub>Synced by AILeetHub on 2026-09-06.</sub>
