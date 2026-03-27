# 1762. Buildings With an Ocean View

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/buildings-with-an-ocean-view/)

`Array` · `Stack` · `Monotonic Stack`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Stack, Monotonic Stack.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<int> findBuildings(vector<int>& heights) {
        vector<int> res;
        int maxRight = 0;
        for (int i = heights.size() - 1; i >= 0; i--) {
            if (heights[i] > maxRight) {
                res.push_back(i);
                maxRight = heights[i];
            }
        }
        reverse(res.begin(), res.end());
        return res;
    }
};
```

---

**Runtime** 87 ms · **Memory** 68 MB

<sub>Synced by AILeetHub on 2026-03-27.</sub>
