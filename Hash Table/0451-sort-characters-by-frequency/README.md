# 451. Sort Characters By Frequency

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/sort-characters-by-frequency/)

`Hash Table` · `String` · `Sorting` · `Heap (Priority Queue)` · `Bucket Sort` · `Counting`

## Approach

Accepted medium solution in cpp.
Relevant topics: Hash Table, String, Sorting, Heap (Priority Queue), Bucket Sort, Counting.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char, int> freq;
        for (char c : s) freq[c]++;
        vector<pair<int, char>> v;
        for (auto& p : freq) v.push_back({p.second, p.first});
        sort(v.rbegin(), v.rend());
        string res;
        for (auto& p : v) res.append(p.first, p.second);
        return res;
    }
};
```

---

**Runtime** 7 ms · **Memory** 44 MB

<sub>Synced by AILeetHub on 2026-08-13.</sub>
