# 2406. Divide Intervals Into Minimum Number of Groups

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/divide-intervals-into-minimum-number-of-groups/)

`Array` · `Two Pointers` · `Greedy` · `Sorting` · `Heap (Priority Queue)` · `Prefix Sum`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Two Pointers, Greedy, Sorting, Heap (Priority Queue), Prefix Sum.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        priority_queue<int, vector<int>, greater<int>> pq;
        for (auto& in : intervals) {
            if (!pq.empty() && pq.top() < in[0]) pq.pop();
            pq.push(in[1]);
        }
        return pq.size();
    }
};
```

---

**Runtime** 139 ms · **Memory** 52 MB

<sub>Synced by AILeetHub on 2026-06-17.</sub>
