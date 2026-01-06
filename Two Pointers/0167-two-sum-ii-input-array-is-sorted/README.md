# 167. Two Sum II - Input Array Is Sorted

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/)

`Array` · `Two Pointers` · `Binary Search`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Two Pointers, Binary Search.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        
        int s=0;
        int e= numbers.size()-1;
        while(s<e){
            if(numbers[s]+numbers[e]<target){
                s++;
            }
           else if(numbers[s]+numbers[e]>target){
                e--;
            }
            else{
            return {s+1,e+1};
            }
        
        }
    return {};
    }
};
```

---

**Runtime** 0 ms · **Memory** 19.6 MB

<sub>Synced by AILeetHub on 2026-01-06.</sub>
