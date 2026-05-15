# Shortest Job First

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/shortest-job-first/1)

`Greedy` · `Sorting`

## Approach

Accepted medium solution in cpp.
Relevant topics: Greedy, Sorting.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    long long solve(vector<int>& bt) {
        sort(bt.begin(), bt.end());
        long long time = 0, wait = 0;
        for (int t : bt) {
            wait += time;
            time += t;
        }
        return wait / bt.size();
    }
};
```

---

<sub>Synced by AILeetHub on 2026-05-15.</sub>
