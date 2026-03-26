# 416. Partition Equal Subset Sum

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/partition-equal-subset-sum/)

`Array` · `Dynamic Programming` · `Knapsack Problem` · `0-1 Knapsack`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Dynamic Programming, Knapsack Problem, 0-1 Knapsack.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    bool f(vector<int>&arr,vector<vector<int>>&dp,int RT,int n){
            for(int i=0;i<n;i++){dp[i][0]=true;}
            if(arr[0] <= RT) {dp[0][arr[0]]=true;}
            for(int i=1;i<n;i++){
                for(int j = 0;j<RT+1;j++){
                    bool ntake = dp[i-1][j];
                     bool take = false;
                     if(arr[i]<=j){ take = dp[i-1][j-arr[i]];}
               dp[i][j]= ntake|| take;
                }
            
            }
    return dp[n-1][RT];
    }
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int total = 0;
          for(int i=0;i<n;i++){total =  total + nums[i]; }
        if(total % 2) return false;
        int RT = total/2;
        vector<vector<int>>dp(n,vector<int>(RT+1,false));
        return f(nums,dp,RT,n);
    }
};
```

---

**Runtime** 127 ms · **Memory** 110.6 MB

<sub>Synced by AILeetHub on 2026-03-26.</sub>
