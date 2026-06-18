# 53. Maximum Subarray

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/maximum-subarray/)

`Array` · `Divide and Conquer` · `Dynamic Programming`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Divide and Conquer, Dynamic Programming.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
      int maxsum = INT_MIN;
      int CS = 0;
      for(int i=0;i<nums.size();i++){
        int CS = CS + nums[i];
        maxsum = max(maxsum,CS);
        if(CS<0){
            CS=0;
        }
      }  
    return maxsum;
    }
};
```

---

**Runtime** 0 ms · **Memory** 71.6 MB

<sub>Synced by AILeetHub on 2026-06-18.</sub>
