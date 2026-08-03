# 774. Minimize Max Distance to Gas Station

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/minimize-max-distance-to-gas-station/)

`Array` · `Binary Search`

## Approach

Accepted hard solution in cpp.
Relevant topics: Array, Binary Search.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    bool possible(vector<int>& stations, int k, double d) {
        int extra = 0;
        for (int i = 1; i < stations.size(); i++) {
            extra += (int)((stations[i] - stations[i - 1]) / d);
        }
        return extra <= k;
    }
public:
    double minmaxGasDist(vector<int>& stations, int k) {
        double lo = 0, hi = stations.back() - stations.front();
        while (hi - lo > 1e-6) {
            double mid = (lo + hi) / 2;
            if (possible(stations, k, mid)) hi = mid;
            else lo = mid;
        }
        return hi;
    }
};
```

---

**Runtime** 8 ms · **Memory** 44 MB

<sub>Synced by AILeetHub on 2026-08-03.</sub>
