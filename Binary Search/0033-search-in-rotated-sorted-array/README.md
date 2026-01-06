# 33. Search in Rotated Sorted Array

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/search-in-rotated-sorted-array/)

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
    int findpivot(vector<int>& nums){
                int s=0;
        int n = nums.size();
        int e=nums.size()-1;
        while(s<=e){
           int mid=s+(e-s)/2;
            if(s==e){
                return s;
            }
           else if(mid+1<n && nums[mid]>nums[mid+1]){
                return mid;
            }
         else  if(mid-1>=0 && nums[mid]<nums[mid-1]){
            return mid-1;
           } 
           else if(nums[s]>nums[mid]){
                e=mid-1; //lineB
            }
else {
    s=mid+1;//line A
}           

        }
    return -1;
    }  
    
  int binarySearch(vector<int> arr, int target,int start, int end){
   
    int mid = start + ((end - start) / 2);
    

    while(start <= end){
        mid = start + ((end - start) / 2);
        if(arr[mid] == target){
            
            return mid;
        }
        else if(arr[mid] < target){
            start = mid + 1;
        }
        else if(arr[mid] > target){
            end = mid - 1;
        }
        
    }
return -1;
  }

 
    int search(vector<int>& nums, int target) {
        int pivoti = findpivot(nums);
        int s=0;
        int e = nums.size()-1;
        int ans=-1;
        if (pivoti == -1) {
            return binarySearch(nums, target, 0,  e);
        }

        
        if (nums[pivoti] == target) return pivoti;

        
        if (target >= nums[0]) {
            return binarySearch(nums, target, 0, pivoti);
        } else {
            
            return binarySearch(nums, target, pivoti + 1, e);
        }
     
    
}
     
};
```

---

**Runtime** 0 ms · **Memory** 15.6 MB

<sub>Synced by AILeetHub on 2026-01-06.</sub>
