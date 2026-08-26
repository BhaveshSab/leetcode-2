# Count subarrays with given xor K

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/count-subarray-with-given-xor/1)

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
    long long subarrayXor(vector<int>& arr, int k) {
        unordered_map<int, int> cnt;
        cnt[0] = 1;
        int xr = 0;
        long long res = 0;
        for (int x : arr) {
            xr ^= x;
            auto it = cnt.find(xr ^ k);
            if (it != cnt.end()) res += it->second;
            cnt[xr]++;
        }
        return res;
    }
};
```

---

<sub>Synced by AILeetHub on 2026-08-26.</sub>
