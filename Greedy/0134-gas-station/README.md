# 134. Gas Station

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/gas-station/)

`Array` · `Greedy`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Greedy.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int def = 0;
    int bal = 0;
    int start = 0;
    for (int i = 0; i < gas.size(); i++)
    {
        bal = bal + gas[i] - cost[i];
        if (bal < 0)
        {
            def += abs(bal);
            start = i + 1;
            bal = 0;
        }
    }
    if (bal - def >= 0)
        return start;
    else
        return -1;
    }
};
```

---

**Runtime** 4 ms · **Memory** 112.5 MB

<sub>Synced by AILeetHub on 2025-10-04.</sub>
