# 268. Missing Number

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/missing-number/)

`Array` · `Hash Table` · `Math` · `Binary Search` · `Bit Manipulation` · `Sorting`

## Approach

Accepted easy solution in cpp.
Relevant topics: Array, Hash Table, Math, Binary Search, Bit Manipulation, Sorting.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int missingNumber(vector<int>& nums) {
      int n = nums.size();
    sort(nums.begin(), nums.end());

    for(int i = 0; i < n; i++){
        if(nums[i] == i){
            continue;
        }
        else{
            return i;
        }
    }

    return n;  
    }
};



```

---

**Runtime** 0 ms · **Memory** 21.7 MB

<sub>Synced by AILeetHub on 2026-01-06.</sub>
