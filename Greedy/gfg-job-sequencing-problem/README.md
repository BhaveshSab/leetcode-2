# Job sequencing Problem

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/job-sequencing-problem-1587115620/1)

`Greedy` · `Sorting` · `Heap (Priority Queue)`

## Approach

Accepted medium solution in cpp.
Relevant topics: Greedy, Sorting, Heap (Priority Queue).

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<int> JobScheduling(Job arr[], int n) {
        sort(arr, arr + n, [](Job a, Job b) { return a.profit > b.profit; });
        int maxDeadline = 0;
        for (int i = 0; i < n; i++) maxDeadline = max(maxDeadline, arr[i].dead);
        vector<int> slot(maxDeadline + 1, 0);
        int count = 0, profit = 0;
        for (int i = 0; i < n; i++) {
            for (int d = min(maxDeadline, arr[i].dead); d > 0; d--) {
                if (!slot[d]) {
                    slot[d] = 1;
                    count++;
                    profit += arr[i].profit;
                    break;
                }
            }
        }
        return {count, profit};
    }
};
```

---

<sub>Synced by AILeetHub on 2026-05-22.</sub>
