# 485. Max Consecutive Ones

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/max-consecutive-ones/)

`Array`

## Approach

Accepted easy solution in cpp.
Relevant topics: Array.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int ans=0;
        for(int i=0;i<nums.size();i++){
            int k=0;
            while(i < nums.size() && nums[i]==1){
                k++;
                i++;

            }
            ans=max(ans,k);
        }
    return ans;
    }
};
```

---

**Runtime** 0 ms · **Memory** 50 MB

<sub>Synced by AILeetHub on 2026-01-08.</sub>
