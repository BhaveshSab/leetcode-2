# 325. Maximum Size Subarray Sum Equals k

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/maximum-size-subarray-sum-equals-k/)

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
    int maxSubArrayLen(vector<int>& nums, int k) {
        unordered_map<long long, int> first;
        first[0] = -1;
        long long sum = 0;
        int best = 0;
        for (int i = 0; i < (int)nums.size(); i++) {
            sum += nums[i];
            auto it = first.find(sum - k);
            if (it != first.end()) best = max(best, i - it->second);
            if (!first.count(sum)) first[sum] = i;
        }
        return best;
    }
};
```

---

**Runtime** 43 ms · **Memory** 52 MB

<sub>Synced by AILeetHub on 2026-08-01.</sub>
