# 673. Number of Longest Increasing Subsequence

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/number-of-longest-increasing-subsequence/)

`Array` · `Dynamic Programming` · `Binary Indexed Tree` · `Segment Tree` · `Longest Increasing Subsequence`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Dynamic Programming, Binary Indexed Tree, Segment Tree, Longest Increasing Subsequence.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int findNumberOfLIS(vector<int>& nums) {
       int n = nums.size();
    
    vector<int> dp(n, 1) , cnt(n,1);
    
    int len =1;
        for(int i =0;i<n;i++){
        for(int prev =0;prev<i;prev++){
            if(nums[i]>nums[prev] && dp[prev]+1>dp[i] ){
                dp[i] = dp[prev]+1;
                cnt[i]=cnt[prev];
            }
        else if(nums[i]>nums[prev] && dp[prev]+1==dp[i]){
            cnt[i] += cnt[prev];
        }
            
        }
       len = max(len,dp[i]);
       }
       
      
        int count = 0;
        for(int i=0;i<n;i++){
            if(dp[i]==len){
                count += cnt[i];
            }
        }
    return count;
    }
};
```

---

**Runtime** 31 ms · **Memory** 17.5 MB

<sub>Synced by AILeetHub on 2026-06-12.</sub>
