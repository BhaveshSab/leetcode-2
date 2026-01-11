# 78. Subsets

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/subsets/)

`Array` · `Backtracking` · `Bit Manipulation`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Backtracking, Bit Manipulation.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
      vector<vector<int>>ans;
      int n=nums.size();
      int subset = 1<<n;
      for(int num=0;num<subset;num++){
      vector<int>list;
      for(int i=0;i<n;i++){
        
        if(num&(1<<i)){
            list.push_back(nums[i]);
        }
        
      }
     ans.push_back(list); 
      }
     return ans;   
    }
};
```

---

**Runtime** 3 ms · **Memory** 9.9 MB

<sub>Synced by AILeetHub on 2026-01-11.</sub>
