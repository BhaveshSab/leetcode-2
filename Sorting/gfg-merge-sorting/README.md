# Merge Sorting

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/merge-sort/1)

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
    void merge(int arr[], int l, int m, int r) {
        vector<int> tmp(r - l + 1);
        int i = l, j = m + 1, k = 0;
        while (i <= m && j <= r) tmp[k++] = arr[i] <= arr[j] ? arr[i++] : arr[j++];
        while (i <= m) tmp[k++] = arr[i++];
        while (j <= r) tmp[k++] = arr[j++];
        for (int t = 0; t < k; t++) arr[l + t] = tmp[t];
    }

    void sort(int arr[], int l, int r) {
        if (l >= r) return;
        int m = l + (r - l) / 2;
        sort(arr, l, m);
        sort(arr, m + 1, r);
        merge(arr, l, m, r);
    }
public:
    void mergeSort(int arr[], int l, int r) {
        sort(arr, l, r);
    }
};
```

---

<sub>Synced by AILeetHub on 2026-06-21.</sub>
