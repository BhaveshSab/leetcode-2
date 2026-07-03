# 1689. Partitioning Into Minimum Number Of Deci-Binary Numbers

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/partitioning-into-minimum-number-of-deci-binary-numbers/)

`String` · `Greedy`

## Approach

Accepted medium solution in cpp.
Relevant topics: String, Greedy.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int minPartitions(string n) {
        char maxDigit = '0';
        for (char c : n) {
            maxDigit = max(maxDigit, c);
        }
        return maxDigit - '0';
    }
};
```

---

**Runtime** 0 ms · **Memory** 16.5 MB

<sub>Synced by AILeetHub on 2026-07-03.</sub>
