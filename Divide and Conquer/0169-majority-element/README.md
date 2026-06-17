# 169. Majority Element

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/majority-element/)

`Array` · `Hash Table` · `Divide and Conquer` · `Sorting` · `Counting` · `Boyer–Moore Majority Vote Algorithm`

## Approach

Accepted easy solution in cpp.
Relevant topics: Array, Hash Table, Divide and Conquer, Sorting, Counting, Boyer–Moore Majority Vote Algorithm.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int majorityElement(vector<int>& nums) {
     map<int,int>mp;
      int n =  nums.size();
      for(int i=0;i<n;i++){
       mp[nums[i]]++;
        
      }  
    for(auto it:mp){
        if(it.second>n/2){
            return it.first;
        }
    
    }
    return -1;
    }
};
```

---

**Runtime** 0 ms · **Memory** 28.2 MB

<sub>Synced by AILeetHub on 2026-06-17.</sub>
