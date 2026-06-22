# 454. 4Sum II

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/4sum-ii/)

`Array` · `Hash Table`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Hash Table.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int fourSumCount(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3, vector<int>& nums4) {
        unordered_map<int,int>mp1;
       
        int ans =0;
        int n =nums1.size();
        for(int i =0;i<n;i++){
            for(int j=0;j<n;j++){
                mp1[nums1[i]+nums2[j]]++;
            }
        }
       for(int i =0;i<n;i++){
            for(int j=0;j<n;j++){
                int target = -(nums3[i]+nums4[j]);
                if(mp1.count(target)){
                    ans = ans+ mp1[target];
                }
            }
        } 

    return ans;
    }
};
```

---

**Runtime** 103 ms · **Memory** 28 MB

<sub>Synced by AILeetHub on 2026-06-22.</sub>
