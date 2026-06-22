# 15. 3Sum

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/3sum/)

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
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        vector<vector<int>>ans;
         for(int i =0;i<n;i++){
            if( i>0 && nums[i-1]==nums[i]) continue;
            int p = i+1;
                int q=n-1;
                while(p<q){
                   int sum = nums[i]  +nums[p] +nums[q];
                    if(sum<0){
                        p++;
                    }
                  else if(sum>0){
                        q--;
                  }
                  else{
                    ans.push_back({nums[i],nums[p],nums[q]});
                    p++; q--;
                    while(p<q && nums[p]==nums[p-1]){p++;}
                 }
         }
    
    }
    return ans;
    }
};
```

---

**Runtime** 43 ms · **Memory** 29.1 MB

<sub>Synced by AILeetHub on 2026-06-22.</sub>
