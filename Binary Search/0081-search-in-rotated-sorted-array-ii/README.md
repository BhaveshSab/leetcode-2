# 81. Search in Rotated Sorted Array II

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/search-in-rotated-sorted-array-ii/)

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
    
    bool search(vector<int>& nums, int target) {
        int n=nums.size();
        int l=0;
        int h=n-1;
        while(l<=h){
            int m = (l+h)/2;
            if(nums[m]==target) return true;
            if(nums[l]==nums[m]&&nums[m]==nums[h]){
                l++;
                h--;
                continue;
            }
            if(nums[l]<=nums[m]){
                if(nums[l]<=target &&nums[m]>=target){
                    h=m-1;
                }else{ l=m+1;}
            }else{
                if(nums[m]<=target &&nums[h]>=target){
                    l=m+1;
                }else { h=m-1;}
            }
        }
    return false;
    }
};
```

---

**Runtime** 0 ms · **Memory** 18 MB

<sub>Synced by AILeetHub on 2026-07-16.</sub>
