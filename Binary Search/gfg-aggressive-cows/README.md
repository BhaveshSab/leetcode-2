# Aggressive Cows

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/aggressive-cows/1)

`Array` · `Binary Search` · `Sorting`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Binary Search, Sorting.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    bool possible(vector<int>& stalls, int k, int d) {
        int placed = 1, last = stalls[0];
        for (int i = 1; i < stalls.size(); i++) {
            if (stalls[i] - last >= d) {
                placed++;
                last = stalls[i];
            }
        }
        return placed >= k;
    }
public:
    int aggressiveCows(vector<int> &stalls, int k) {
        sort(stalls.begin(), stalls.end());
        int lo = 1, hi = stalls.back() - stalls.front(), ans = 0;
        while (lo <= hi) {
            int mid = lo + (hi - lo) / 2;
            if (possible(stalls, k, mid)) {
                ans = mid;
                lo = mid + 1;
            } else {
                hi = mid - 1;
            }
        }
        return ans;
    }
};
```

---

<sub>Synced by AILeetHub on 2026-03-30.</sub>
