# Floor and Ceil in Sorted Array

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on takeUForward](https://takeuforward.org/practice/dsa/floor-and-ceil-in-sorted-array?category=logic-building&source=strivers-a2z-dsa-sheet)

`Array` · `Binary Search`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Binary Search.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<int> getFloorAndCeil(vector<int> nums, int x) {
        int floorVal = -1, ceilVal = -1;
        int lo = 0, hi = nums.size() - 1;
        while (lo <= hi) {
            int mid = lo + (hi - lo) / 2;
            if (nums[mid] <= x) {
                floorVal = nums[mid];
                lo = mid + 1;
            } else {
                hi = mid - 1;
            }
        }
        lo = 0;
        hi = nums.size() - 1;
        while (lo <= hi) {
            int mid = lo + (hi - lo) / 2;
            if (nums[mid] >= x) {
                ceilVal = nums[mid];
                hi = mid - 1;
            } else {
                lo = mid + 1;
            }
        }
        return {floorVal, ceilVal};
    }
};
```

---

<sub>Synced by AILeetHub on 2026-03-26.</sub>
