# 11. Container With Most Water

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/container-with-most-water/)

`Array` · `Two Pointers` · `Greedy`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Two Pointers, Greedy.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int maxArea(vector<int>& height) {
        int maxWater = 0; 
int lp=0, rp=height.size()-1;

while(lp < rp) {
    int w = rp-lp;
    int ht = min(height[lp], height[rp]);
    int currWater = w * ht;
    maxWater = max(maxWater, currWater);

    height[lp] < height[rp] ? lp++ : rp--;
}
    return maxWater;
    }
};
```

---

**Runtime** 1 ms · **Memory** 63.1 MB

<sub>Synced by AILeetHub on 2026-06-18.</sub>
