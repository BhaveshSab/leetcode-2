# 283. Move Zeroes

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/move-zeroes/)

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
    void moveZeroes(vector<int>& nums) {
       int n =nums.size();
       int count =0;
       for(int i=0;i<n;){
        if(nums[i]==0){
            nums.erase(nums.begin() + i);
            count++;
            n--;
        }else{i++;}
       } 
    for(int i=count;i>0;i--){
        nums.push_back(0);
    }
    
    }
};
```

---

**Runtime** 5 ms · **Memory** 23.9 MB

<sub>Synced by AILeetHub on 2026-07-06.</sub>
