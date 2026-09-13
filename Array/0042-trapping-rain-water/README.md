# 42. Trapping Rain Water

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/trapping-rain-water/)

`Array` · `Two Pointers` · `Dynamic Programming` · `Stack` · `Monotonic Stack`

## Approach

Accepted hard solution in cpp.
Relevant topics: Array, Two Pointers, Dynamic Programming, Stack, Monotonic Stack.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int trap(vector<int>& height) {
        int l = 0, r = height.size() - 1, leftMax = 0, rightMax = 0, water = 0;
        while (l < r) {
            if (height[l] < height[r]) {
                leftMax = max(leftMax, height[l]);
                water += leftMax - height[l++];
            } else {
                rightMax = max(rightMax, height[r]);
                water += rightMax - height[r--];
            }
        }
        return water;
    }
};
```

---

**Runtime** 8 ms · **Memory** 46 MB

<sub>Synced by AILeetHub on 2026-09-13.</sub>
