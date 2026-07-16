# 209. Minimum Size Subarray Sum

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/minimum-size-subarray-sum/)

`Array` · `Binary Search` · `Sliding Window` · `Prefix Sum`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Binary Search, Sliding Window, Prefix Sum.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        
        int n=nums.size();
        int l=0;
        int r=0;
        int ans = INT_MAX;
        int sum=0;
        while(l<n){
            sum += nums[l];
            while(sum>=target){
                ans=min(ans,l-r+1);
                sum -= nums[r];
                r++;
            }
            l++;
        }
      return ans==INT_MAX ? 0 : ans ; 
    }
};
```

---

**Runtime** 0 ms · **Memory** 42 MB

<sub>Synced by AILeetHub on 2026-07-16.</sub>
