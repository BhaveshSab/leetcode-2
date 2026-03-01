# 55. Jump Game

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/jump-game/)

`Array` · `Dynamic Programming` · `Greedy`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Dynamic Programming, Greedy.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    bool canJump(vector<int>& nums) {
        int reach = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (i > reach) return false;
            reach = max(reach, i + nums[i]);
        }
        return true;
    }
};
```

---

**Runtime** 7 ms · **Memory** 43 MB

<sub>Synced by AILeetHub on 2026-03-01.</sub>
