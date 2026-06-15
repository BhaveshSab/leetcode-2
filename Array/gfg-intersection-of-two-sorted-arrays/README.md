# Intersection of two sorted arrays

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/intersection-of-two-sorted-array-1587115620/1)

`Array` · `Two Pointers`

## Approach

Accepted easy solution in cpp.
Relevant topics: Array, Two Pointers.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<int> printIntersection(int arr1[], int arr2[], int n, int m) {
        vector<int> res;
        int i = 0, j = 0;
        while (i < n && j < m) {
            if (arr1[i] < arr2[j]) i++;
            else if (arr1[i] > arr2[j]) j++;
            else {
                if (res.empty() || res.back() != arr1[i]) res.push_back(arr1[i]);
                i++;
                j++;
            }
        }
        return res;
    }
};
```

---

<sub>Synced by AILeetHub on 2026-06-15.</sub>
