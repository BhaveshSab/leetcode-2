# 35. Search Insert Position

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/search-insert-position/)

`Array` · `Binary Search`

## Approach

Accepted easy solution in cpp.
Relevant topics: Array, Binary Search.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int binarysearch(vector<int>& nums, int target, int n){
        int low = 0;
        int high=n-1;
        int ans =n;
        while(low<=high){
            int mid = (low+high)/2;
            if(nums[mid]>=target){
                ans=mid;
                high=mid-1;
            }else{
                low = mid+1;
            }
            if(nums[mid]==target) return mid;
        }
    return ans;
    }
    int searchInsert(vector<int>& nums, int target) {
        int n =nums.size();
        
        return binarysearch(nums,target,n);
    //     if(ans==1&&target!=nums[0]){
    //         return ans-1;
    //     }
     }
};
```

---

**Runtime** 0 ms · **Memory** 13.7 MB

<sub>Synced by AILeetHub on 2026-07-16.</sub>
