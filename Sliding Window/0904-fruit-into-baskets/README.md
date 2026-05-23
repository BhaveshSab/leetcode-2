# 904. Fruit Into Baskets

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/fruit-into-baskets/)

`Array` · `Hash Table` · `Sliding Window`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Hash Table, Sliding Window.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int, int> cnt;
        int best = 0, l = 0;
        for (int r = 0; r < fruits.size(); r++) {
            cnt[fruits[r]]++;
            while (cnt.size() > 2) {
                if (--cnt[fruits[l]] == 0) cnt.erase(fruits[l]);
                l++;
            }
            best = max(best, r - l + 1);
        }
        return best;
    }
};
```

---

**Runtime** 56 ms · **Memory** 48 MB

<sub>Synced by AILeetHub on 2026-05-23.</sub>
