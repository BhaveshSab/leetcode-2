# Kadane's Algorithm

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/kadanes-algorithm-1587115620/1)

`Array` · `Dynamic Programming`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Dynamic Programming.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    long long maxSubarraySum(int arr[], int n) {
        long long best = arr[0], cur = arr[0];
        for (int i = 1; i < n; i++) {
            cur = max((long long)arr[i], cur + arr[i]);
            best = max(best, cur);
        }
        return best;
    }
};
```

---

<sub>Synced by AILeetHub on 2026-05-11.</sub>
