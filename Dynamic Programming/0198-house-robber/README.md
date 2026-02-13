# 198. House Robber

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/house-robber/)

`Array` · `Dynamic Programming`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Dynamic Programming.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int moneyheist(vector<int>& dp, int n , vector<int>& nums){
        if(n==0){return nums[n];}
        if(n<0){return 0;}
        if(dp[n]!=-1){return dp[n];}
        int pick = nums[n]+moneyheist(dp,n-2,nums);
        int npick = 0 + moneyheist(dp,n-1,nums);
        return dp[n]=max(pick,npick); 
    }
    int rob(vector<int>& nums) {
       int n = nums.size();
       vector<int>dp(n,-1);
       int ans =moneyheist(dp,n-1,nums);
        return ans;
    }
};
```

---

**Runtime** 0 ms · **Memory** 10.8 MB

<sub>Synced by AILeetHub on 2026-02-13.</sub>
