# 1167. Minimum Cost to Connect Sticks

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/minimum-cost-to-connect-sticks/)

`Array` · `Greedy` · `Heap (Priority Queue)`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Greedy, Heap (Priority Queue).

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int connectSticks(vector<int>& sticks) {
        priority_queue<int, vector<int>, greater<int>> pq(sticks.begin(), sticks.end());
        int total = 0;
        while (pq.size() > 1) {
            int a = pq.top();
            pq.pop();
            int b = pq.top();
            pq.pop();
            total += a + b;
            pq.push(a + b);
        }
        return total;
    }
};
```

---

**Runtime** 23 ms · **Memory** 45 MB

<sub>Synced by AILeetHub on 2026-05-28.</sub>
