# Union of two sorted arrays

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/union-of-two-sorted-arrays-1587115621/1)

`Array` · `Two Pointers`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Two Pointers.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<int> findUnion(int arr1[], int arr2[], int n, int m) {
        vector<int> res;
        int i = 0, j = 0;
        while (i < n && j < m) {
            if (arr1[i] == arr2[j]) {
                if (res.empty() || res.back() != arr1[i]) res.push_back(arr1[i]);
                i++;
                j++;
            } else if (arr1[i] < arr2[j]) {
                if (res.empty() || res.back() != arr1[i]) res.push_back(arr1[i]);
                i++;
            } else {
                if (res.empty() || res.back() != arr2[j]) res.push_back(arr2[j]);
                j++;
            }
        }
        while (i < n) {
            if (res.empty() || res.back() != arr1[i]) res.push_back(arr1[i]);
            i++;
        }
        while (j < m) {
            if (res.empty() || res.back() != arr2[j]) res.push_back(arr2[j]);
            j++;
        }
        return res;
    }
};
```

---

<sub>Synced by AILeetHub on 2026-08-24.</sub>
