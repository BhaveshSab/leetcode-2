# Implement Min Heap

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/min-heap-implementation/1)

`Heap (Priority Queue)`

## Approach

Accepted easy solution in cpp.
Relevant topics: Heap (Priority Queue).

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class MinHeap {
    vector<int> h;
public:
    void insert(int x) {
        h.push_back(x);
        int i = h.size() - 1;
        while (i > 0 && h[(i - 1) / 2] > h[i]) {
            swap(h[(i - 1) / 2], h[i]);
            i = (i - 1) / 2;
        }
    }

    int extractMin() {
        int mn = h[0];
        h[0] = h.back();
        h.pop_back();
        int i = 0, n = h.size();
        while (true) {
            int l = 2 * i + 1, r = 2 * i + 2, small = i;
            if (l < n && h[l] < h[small]) small = l;
            if (r < n && h[r] < h[small]) small = r;
            if (small == i) break;
            swap(h[i], h[small]);
            i = small;
        }
        return mn;
    }

    int getMin() {
        return h[0];
    }

    int size() {
        return h.size();
    }
};
```

---

<sub>Synced by AILeetHub on 2026-08-16.</sub>
