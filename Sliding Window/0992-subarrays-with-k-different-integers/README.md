# 992. Subarrays with K Different Integers

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/subarrays-with-k-different-integers/)

`Array` · `Hash Table` · `Sliding Window` · `Counting`

## Approach

Accepted hard solution in cpp.
Relevant topics: Array, Hash Table, Sliding Window, Counting.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    int atMost(vector<int>& a, int k) {
        unordered_map<int, int> cnt;
        int res = 0, l = 0;
        for (int r = 0; r < a.size(); r++) {
            cnt[a[r]]++;
            while ((int)cnt.size() > k) {
                if (--cnt[a[l]] == 0) cnt.erase(a[l]);
                l++;
            }
            res += r - l + 1;
        }
        return res;
    }
public:
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return atMost(nums, k) - atMost(nums, k - 1);
    }
};
```

---

**Runtime** 32 ms · **Memory** 46 MB

<sub>Synced by AILeetHub on 2026-06-07.</sub>
