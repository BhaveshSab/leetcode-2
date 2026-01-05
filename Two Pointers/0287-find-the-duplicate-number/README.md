# 287. Find the Duplicate Number

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/find-the-duplicate-number/)

`Array` · `Two Pointers` · `Binary Search` · `Bit Manipulation` · `Pigeonhole Principle` · `Floyd's Cycle Finding Algorithm`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Two Pointers, Binary Search, Bit Manipulation, Pigeonhole Principle, Floyd's Cycle Finding Algorithm.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int duplicate = -1;
        for(int i = 0; i < nums.size() - 1; i++) {
            if(nums[i] == nums[i + 1]) {
                duplicate = nums[i];
                break;
            }
        }
        return duplicate;
    }
};

```

---

**Runtime** 32 ms · **Memory** 65.2 MB

<sub>Synced by AILeetHub on 2026-01-05.</sub>
