# 189. Rotate Array

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/rotate-array/)

`Array` · `Math` · `Two Pointers`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Math, Two Pointers.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        if (n == 0) return;
        
        
        k = k % n;
        if (k == 0) return;

        queue<int> q;
        
        for (int i = n - k; i < n; i++) {
            q.push(nums[i]);
        }

        for (int i = n - k - 1; i >= 0; i--) {
            nums[i + k] = nums[i];
        }

        
        int index = 0;
        while (!q.empty()) {
            nums[index] = q.front();
            q.pop();
            index++;
        }
    }
};
```

---

**Runtime** 1 ms · **Memory** 30 MB

<sub>Synced by AILeetHub on 2026-01-09.</sub>
