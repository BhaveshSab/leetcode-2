# 75. Sort Colors

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/sort-colors/)

`Array` · `Two Pointers` · `Sorting` · `Quicksort` · `Bubble Sort`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Two Pointers, Sorting, Quicksort, Bubble Sort.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    void sortColors(vector<int>& nums) 
        {
    int low = 0, mid = 0, high = nums.size() - 1;
    while (mid <= high)
    {
        if (nums[mid] == 0)
            swap(nums[mid++], nums[low++]);
        else if (nums[mid] == 1)
            mid++;
        else
            swap(nums[mid], nums[high--]);
    }
        }
};
```

---

**Runtime** 0 ms · **Memory** 11.6 MB

<sub>Synced by AILeetHub on 2026-01-08.</sub>
