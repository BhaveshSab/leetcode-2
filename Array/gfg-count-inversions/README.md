# Count Inversions

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/inversion-of-array-1587115620/1)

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
    long long mergeCount(vector<long long>& a, vector<long long>& tmp, int l, int r) {
        if (l >= r) return 0;
        int m = l + (r - l) / 2;
        long long cnt = mergeCount(a, tmp, l, m) + mergeCount(a, tmp, m + 1, r);
        int i = l, j = m + 1, k = l;
        while (i <= m && j <= r) {
            if (a[i] <= a[j]) tmp[k++] = a[i++];
            else {
                tmp[k++] = a[j++];
                cnt += m - i + 1;
            }
        }
        while (i <= m) tmp[k++] = a[i++];
        while (j <= r) tmp[k++] = a[j++];
        for (int t = l; t <= r; t++) a[t] = tmp[t];
        return cnt;
    }
public:
    long long inversionCount(long long arr[], long long n) {
        vector<long long> a(arr, arr + n), tmp(n);
        return mergeCount(a, tmp, 0, n - 1);
    }
};
```

---

<sub>Synced by AILeetHub on 2026-05-13.</sub>
