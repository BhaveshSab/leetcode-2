# 1482. Minimum Number of Days to Make m Bouquets

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/minimum-number-of-days-to-make-m-bouquets/)

`Array` · `Binary Search`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Binary Search.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        if ((long long)m * k > bloomDay.size()) return -1;
        int lo = *min_element(bloomDay.begin(), bloomDay.end());
        int hi = *max_element(bloomDay.begin(), bloomDay.end());
        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;
            int bouquets = 0, len = 0;
            for (int d : bloomDay) {
                if (d <= mid) len++;
                else {
                    bouquets += len / k;
                    len = 0;
                }
            }
            bouquets += len / k;
            if (bouquets >= m) hi = mid;
            else lo = mid + 1;
        }
        return lo;
    }
};
```

---

**Runtime** 19 ms · **Memory** 45 MB

<sub>Synced by AILeetHub on 2026-09-23.</sub>
