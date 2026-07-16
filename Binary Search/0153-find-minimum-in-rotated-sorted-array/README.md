# 153. Find Minimum in Rotated Sorted Array

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/)

`Array` · `Binary Search`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Binary Search.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    
    int findMin(vector<int>& nums) {
     int n=nums.size();
        int l=0;
        int h=n-1;
        int ans=0;
        while(l<h){
            int mid = (l+h)/2;
            if(nums[mid]>nums[h]){
                l=mid+1;
            }else{
                h=mid;
            }
        }
     return nums[l];
    }
};
```

---

**Runtime** 0 ms · **Memory** 14.2 MB

<sub>Synced by AILeetHub on 2026-07-16.</sub>
