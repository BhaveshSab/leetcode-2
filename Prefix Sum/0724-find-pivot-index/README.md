# 724. Find Pivot Index

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/find-pivot-index/)

`Array` · `Prefix Sum`

## Approach

Accepted easy solution in cpp.
Relevant topics: Array, Prefix Sum.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n=nums.size();
        int rightSum=0;
        int leftSum=0;

        for(int i=0;i<n;i++){
            rightSum+=nums[i];
        }

        for(int i=0;i<n;i++){
            rightSum-=nums[i];
            if(rightSum==leftSum){
                return i;
            }
            leftSum+=nums[i];
        }
        return -1;
    }
};
```

---

**Runtime** 0 ms · **Memory** 35.8 MB

<sub>Synced by AILeetHub on 2026-07-16.</sub>
