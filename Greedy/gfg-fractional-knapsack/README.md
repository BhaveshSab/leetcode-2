# Fractional Knapsack

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/fractional-knapsack-1587115620/1)

`Greedy` · `Sorting`

## Approach

Accepted easy solution in cpp.
Relevant topics: Greedy, Sorting.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    double fractionalKnapsack(vector<int>& val, vector<int>& wt, int capacity) {
        int n = val.size();
        vector<int> idx(n);
        iota(idx.begin(), idx.end(), 0);
        sort(idx.begin(), idx.end(), [&](int a, int b) {
            return (long long)val[a] * wt[b] > (long long)val[b] * wt[a];
        });
        double total = 0;
        int cap = capacity;
        for (int i : idx) {
            if (wt[i] <= cap) {
                total += val[i];
                cap -= wt[i];
            } else {
                total += (double)val[i] * cap / wt[i];
                break;
            }
        }
        return total;
    }
};
```

---

<sub>Synced by AILeetHub on 2026-08-20.</sub>
