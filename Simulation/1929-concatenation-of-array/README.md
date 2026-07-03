# 1929. Concatenation of Array

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/concatenation-of-array/)

`Array` · `Simulation`

## Approach

Accepted easy solution in cpp.
Relevant topics: Array, Simulation.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(2 * n); 
        
        for (int i = 0; i < n; i++) {
            ans[i] = nums[i];       
            ans[i + n] = nums[i];   
        }
        
        return ans;
    }
};
```

---

**Runtime** 0 ms · **Memory** 16.9 MB

<sub>Synced by AILeetHub on 2026-07-03.</sub>
