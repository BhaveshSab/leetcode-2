# 215. Kth Largest Element in an Array

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/kth-largest-element-in-an-array/)

`Array` · `Divide and Conquer` · `Sorting` · `Heap (Priority Queue)` · `Quickselect`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Divide and Conquer, Sorting, Heap (Priority Queue), Quickselect.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int, vector<int>, greater<int>> pq;
        for (int x : nums) {
            pq.push(x);
            if (pq.size() > k) pq.pop();
        }
        return pq.top();
    }
};
```

---

**Runtime** 11 ms · **Memory** 46 MB

<sub>Synced by AILeetHub on 2026-08-08.</sub>
