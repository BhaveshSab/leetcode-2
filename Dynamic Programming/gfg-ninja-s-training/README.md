# Ninja's training

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/geeks-training/1)

`Dynamic Programming` · `Array`

## Approach

Accepted medium solution in cpp.
Relevant topics: Dynamic Programming, Array.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int maximumPoints(vector<vector<int>>& arr, int n) {
        array<int, 3> prev = {arr[0][0], arr[0][1], arr[0][2]};
        for (int i = 1; i < n; i++) {
            array<int, 3> cur;
            for (int t = 0; t < 3; t++) {
                int best = 0;
                for (int p = 0; p < 3; p++)
                    if (p != t) best = max(best, prev[p]);
                cur[t] = best + arr[i][t];
            }
            prev = cur;
        }
        return max({prev[0], prev[1], prev[2]});
    }
};
```

---

<sub>Synced by AILeetHub on 2026-08-22.</sub>
