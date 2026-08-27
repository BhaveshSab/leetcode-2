# Build heap from a given Array

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/heapify-the-vector--102013/1)

`Array` · `Heap (Priority Queue)`

## Approach

Accepted easy solution in cpp.
Relevant topics: Array, Heap (Priority Queue).

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    void heapify(vector<int>& arr, int n, int i) {
        int largest = i, l = 2 * i + 1, r = 2 * i + 2;
        if (l < n && arr[l] > arr[largest]) largest = l;
        if (r < n && arr[r] > arr[largest]) largest = r;
        if (largest != i) {
            swap(arr[i], arr[largest]);
            heapify(arr, n, largest);
        }
    }
public:
    void buildHeap(vector<int>& arr, int n) {
        for (int i = n / 2 - 1; i >= 0; i--) heapify(arr, n, i);
    }
};
```

---

<sub>Synced by AILeetHub on 2026-08-27.</sub>
