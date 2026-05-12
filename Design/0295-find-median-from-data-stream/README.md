# 295. Find Median from Data Stream

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/find-median-from-data-stream/)

`Two Pointers` · `Design` · `Sorting` · `Heap (Priority Queue)` · `Data Stream`

## Approach

Accepted hard solution in cpp.
Relevant topics: Two Pointers, Design, Sorting, Heap (Priority Queue), Data Stream.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class MedianFinder {
    priority_queue<int> low;
    priority_queue<int, vector<int>, greater<int>> high;
public:
    MedianFinder() {}

    void addNum(int num) {
        low.push(num);
        high.push(low.top());
        low.pop();
        if (low.size() < high.size()) {
            low.push(high.top());
            high.pop();
        }
    }

    double findMedian() {
        if (low.size() > high.size()) return low.top();
        return (low.top() + high.top()) / 2.0;
    }
};
```

---

**Runtime** 119 ms · **Memory** 117 MB

<sub>Synced by AILeetHub on 2026-05-12.</sub>
