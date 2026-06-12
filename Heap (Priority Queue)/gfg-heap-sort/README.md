# Heap Sort

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/heap-sort/1)

`Array` · `Heap (Priority Queue)` · `Sorting`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Heap (Priority Queue), Sorting.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    void heapify(int arr[], int n, int i) {
        int largest = i, l = 2 * i + 1, r = 2 * i + 2;
        if (l < n && arr[l] > arr[largest]) largest = l;
        if (r < n && arr[r] > arr[largest]) largest = r;
        if (largest != i) {
            swap(arr[i], arr[largest]);
            heapify(arr, n, largest);
        }
    }
public:
    void heapSort(int arr[], int n) {
        for (int i = n / 2 - 1; i >= 0; i--) heapify(arr, n, i);
        for (int i = n - 1; i > 0; i--) {
            swap(arr[0], arr[i]);
            heapify(arr, i, 0);
        }
    }
};
```

---

<sub>Synced by AILeetHub on 2026-06-12.</sub>
