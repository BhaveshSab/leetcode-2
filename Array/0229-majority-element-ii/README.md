# 229. Majority Element II

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/majority-element-ii/)

`Array` · `Hash Table` · `Sorting` · `Counting` · `Boyer–Moore Majority Vote Algorithm`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Hash Table, Sorting, Counting, Boyer–Moore Majority Vote Algorithm.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n1 = 0, n2 = 0, c1 = 0, c2 = 0;
        for (int x : nums) {
            if (x == n1) c1++;
            else if (x == n2) c2++;
            else if (c1 == 0) { n1 = x; c1 = 1; }
            else if (c2 == 0) { n2 = x; c2 = 1; }
            else { c1--; c2--; }
        }
        c1 = c2 = 0;
        for (int x : nums) {
            if (x == n1) c1++;
            else if (x == n2) c2++;
        }
        vector<int> res;
        if (c1 > (int)nums.size() / 3) res.push_back(n1);
        if (c2 > (int)nums.size() / 3) res.push_back(n2);
        return res;
    }
};
```

---

**Runtime** 11 ms · **Memory** 44 MB

<sub>Synced by AILeetHub on 2026-08-14.</sub>
