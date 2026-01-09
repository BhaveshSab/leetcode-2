# 1248. Count Number of Nice Subarrays

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/count-number-of-nice-subarrays/)

`Array` · `Hash Table` · `Math` · `Sliding Window` · `Prefix Sum`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Hash Table, Math, Sliding Window, Prefix Sum.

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
            total=total+(nums[r]%2);
            while(total>goal){
                total = total - (nums[l]%2);
                l++;
            }
           substr = substr + (r-l+1);
           r++; 
        }
        return substr;
    }
    
    int numberOfSubarrays(vector<int>& nums, int k) {
        return atMost(nums, k) - atMost(nums, k - 1); 
    }
};
```

---

**Runtime** 8 ms · **Memory** 71.4 MB

<sub>Synced by AILeetHub on 2026-01-09.</sub>
