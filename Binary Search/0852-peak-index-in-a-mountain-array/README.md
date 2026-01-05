# 852. Peak Index in a Mountain Array

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/peak-index-in-a-mountain-array/)

`Array` · `Binary Search` · `Ternary Search`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Binary Search, Ternary Search.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
       int s = 0;
       int e = arr.size()-1;
       
       while(s<e){
       int mid = s + (e-s)/2;
       if(arr[mid]>arr[mid+1]) {
        //lineB
        e =  mid;
       }
       else{
        s = mid+1;
       }
    }
    return s;
    }
};
```

---

**Runtime** 0 ms · **Memory** 63.5 MB

<sub>Synced by AILeetHub on 2026-01-05.</sub>
