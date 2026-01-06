# 74. Search a 2D Matrix

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/search-a-2d-matrix/)

`Array` · `Binary Search` · `Matrix`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Binary Search, Matrix.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int i = matrix.size();
        int j = matrix[0].size();
        int n = i*j;
        int e =n-1;
        int s=0;
        while(s<=e){
            int mid = s+(e-s)/2;
            int sr = mid/j;
            int sc= mid%j;
            if(matrix[sr][sc]==target){
                return true;
            }
          else if(matrix[sr][sc]>target){
                e=mid-1;
            }
            else{
                s=mid+1;
            }   
        }
       return false; 
    }
};
```

---

**Runtime** 0 ms · **Memory** 13.2 MB

<sub>Synced by AILeetHub on 2026-01-06.</sub>
