# 18. 4Sum

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/4sum/)

`Array` · `Two Pointers` · `Sorting`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Two Pointers, Sorting.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        vector<vector<int>>ans;
        for(int i =0;i<n;i++){
            if( i>0 && nums[i-1]==nums[i]) continue;
            for(int j =i+1;j<n;){
                
                int p = j+1;
                int q=n-1;
                while(p<q){
                    long long sum = (long long)nums[i] + (long long) nums[j] +(long long) nums[p] +( long long) nums[q];
                    if(sum<target){
                        p++;
                    }
                  else if(sum>target){
                        q--;
                  }
                 else{
                    ans.push_back({nums[i],nums[j],nums[p],nums[q]});
                    p++; q--;
                    while(p<q && nums[p]==nums[p-1]){p++;}
                 }   
                
                }
            j++;
                while(j<n && nums[j-1]==nums[j]) j++;
            }
        }
    return ans;
    }
};
```

---

**Runtime** 17 ms · **Memory** 17.4 MB

<sub>Synced by AILeetHub on 2026-06-22.</sub>
