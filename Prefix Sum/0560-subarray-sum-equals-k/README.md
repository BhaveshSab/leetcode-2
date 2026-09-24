# 560. Subarray Sum Equals K

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/subarray-sum-equals-k/)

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
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> cnt;
        cnt[0] = 1;
        int sum = 0, res = 0;
        for (int x : nums) {
            sum += x;
            auto it = cnt.find(sum - k);
            if (it != cnt.end()) res += it->second;
            cnt[sum]++;
        }
        return res;
    }
};
```

---

**Runtime** 35 ms · **Memory** 45 MB

<sub>Synced by AILeetHub on 2026-09-24.</sub>
