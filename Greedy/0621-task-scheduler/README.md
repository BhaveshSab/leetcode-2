# 621. Task Scheduler

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/task-scheduler/)

`Array` · `Hash Table` · `Greedy` · `Sorting` · `Heap (Priority Queue)` · `Counting`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Hash Table, Greedy, Sorting, Heap (Priority Queue), Counting.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int cnt[26] = {};
        for (char c : tasks) cnt[c - 'A']++;
        int maxFreq = 0, maxCount = 0;
        for (int i = 0; i < 26; i++) {
            if (cnt[i] > maxFreq) {
                maxFreq = cnt[i];
                maxCount = 1;
            } else if (cnt[i] == maxFreq) {
                maxCount++;
            }
        }
        int slots = (maxFreq - 1) * (n + 1) + maxCount;
        return max((int)tasks.size(), slots);
    }
};
```

---

**Runtime** 35 ms · **Memory** 44 MB

<sub>Synced by AILeetHub on 2026-06-08.</sub>
