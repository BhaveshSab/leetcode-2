# Quick Sorting

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/quick-sort/1)

`Array` · `Divide and Conquer` · `Sorting`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Divide and Conquer, Sorting.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    int partition(int arr[], int low, int high) {
        int pivot = arr[high], i = low - 1;
        for (int j = low; j < high; j++)
            if (arr[j] < pivot) swap(arr[++i], arr[j]);
        swap(arr[i + 1], arr[high]);
        return i + 1;
    }
public:
    void quickSort(int arr[], int low, int high) {
        if (low < high) {
            int p = partition(arr, low, high);
            quickSort(arr, low, p - 1);
            quickSort(arr, p + 1, high);
        }
    }
};
```

---

<sub>Synced by AILeetHub on 2026-09-01.</sub>
