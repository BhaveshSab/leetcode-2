# 347. Top K Frequent Elements

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/top-k-frequent-elements/)

`Array` · `Hash Table` · `Divide and Conquer` · `Sorting` · `Heap (Priority Queue)` · `Bucket Sort` · `Counting` · `Quickselect`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Hash Table, Divide and Conquer, Sorting, Heap (Priority Queue), Bucket Sort, Counting, Quickselect.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        for (int x : nums) freq[x]++;
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        for (auto& p : freq) {
            pq.push({p.second, p.first});
            if ((int)pq.size() > k) pq.pop();
        }
        vector<int> res;
        while (!pq.empty()) {
            res.push_back(pq.top().second);
            pq.pop();
        }
        return res;
    }
};
```

---

**Runtime** 11 ms · **Memory** 45 MB

<sub>Synced by AILeetHub on 2026-06-24.</sub>
