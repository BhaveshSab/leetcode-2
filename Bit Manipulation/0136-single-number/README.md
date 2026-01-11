# 136. Single Number

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/single-number/)

`Array` · `Bit Manipulation`

## Approach

Accepted easy solution in cpp.
Relevant topics: Array, Bit Manipulation.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int singleNumber(vector<int>& nums) {
      int xor1=0;
       int n = nums.size();
       for(int i=0;i<n;i++){
        xor1=xor1^(nums[i]);
       } 
       return xor1;
    }
};
```

---

**Runtime** 0 ms · **Memory** 20.6 MB

<sub>Synced by AILeetHub on 2026-01-11.</sub>
