# 26. Remove Duplicates from Sorted Array

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/remove-duplicates-from-sorted-array/)

`Array` · `Two Pointers`

## Approach

Accepted easy solution in cpp.
Relevant topics: Array, Two Pointers.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
       int k=0;
        for(int i=1;i<nums.size();i++){
            if(nums[k]!=nums[i]){
                k++;
            swap(nums[k],nums[i]) ;        
            }

        }
     return k+1;   
    }
};
```

---

**Runtime** 0 ms · **Memory** 22.7 MB

<sub>Synced by AILeetHub on 2026-01-08.</sub>
