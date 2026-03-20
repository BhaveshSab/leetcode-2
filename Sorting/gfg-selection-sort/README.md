# Selection Sort

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/selection-sort/1)

`Array` · `Sorting`

## Approach

Accepted easy solution in cpp.
Relevant topics: Array, Sorting.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    void selectionSort(int arr[], int n) {
        for (int i = 0; i < n - 1; i++) {
            int mn = i;
            for (int j = i + 1; j < n; j++)
                if (arr[j] < arr[mn]) mn = j;
            swap(arr[i], arr[mn]);
        }
    }
};
```

---

<sub>Synced by AILeetHub on 2026-03-20.</sub>
