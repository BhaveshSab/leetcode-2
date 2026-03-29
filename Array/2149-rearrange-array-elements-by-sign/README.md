# 2149. Rearrange Array Elements by Sign

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/rearrange-array-elements-by-sign/)

`Array` · `Two Pointers` · `Simulation`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Two Pointers, Simulation.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> res(nums.size());
        int pos = 0, neg = 1;
        for (int x : nums) {
            if (x > 0) {
                res[pos] = x;
                pos += 2;
            } else {
                res[neg] = x;
                neg += 2;
            }
        }
        return res;
    }
};
```

---

**Runtime** 155 ms · **Memory** 124 MB

<sub>Synced by AILeetHub on 2026-03-29.</sub>
