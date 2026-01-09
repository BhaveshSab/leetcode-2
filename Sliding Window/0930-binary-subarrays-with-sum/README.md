# 930. Binary Subarrays With Sum

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/binary-subarrays-with-sum/)

`Array` · `Hash Table` · `Sliding Window` · `Prefix Sum`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Hash Table, Sliding Window, Prefix Sum.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    
    int atMost(vector<int>& nums, int goal){
        if (goal < 0) return 0;
        int l = 0, r = 0;
        int total=0;
        int substr=0;
        while(r<nums.size()){
            total=total+nums[r];
            while(total>goal){
                total -= nums[l];
                l++;
            }
           substr = substr + (r-l+1);
           r++; 
        }
        return substr;
    }
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        return atMost(nums, goal) - atMost(nums, goal - 1);
    }
};
```

---

**Runtime** 0 ms · **Memory** 32.6 MB

<sub>Synced by AILeetHub on 2026-01-09.</sub>
