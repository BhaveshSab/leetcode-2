# Largest Subarray with Sum 0

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/largest-subarray-with-0-sum/1)

`Array` · `Hash Table` · `Prefix Sum`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Hash Table, Prefix Sum.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int maxLen(vector<int>& arr) {
        unordered_map<int, int> first;
        first[0] = -1;
        int sum = 0, best = 0;
        for (int i = 0; i < arr.size(); i++) {
            sum += arr[i];
            auto it = first.find(sum);
            if (it != first.end()) best = max(best, i - it->second);
            else first[sum] = i;
        }
        return best;
    }
};
```

---

<sub>Synced by AILeetHub on 2026-05-14.</sub>
