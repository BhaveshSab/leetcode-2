# 791. Custom Sort String

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/custom-sort-string/)

`Hash Table` · `String` · `Sorting`

## Approach

Accepted medium solution in cpp.
Relevant topics: Hash Table, String, Sorting.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    static string orderStr;
    static bool compare(char ch1, char ch2){
        char a = orderStr.find(ch1);
        char b = orderStr.find(ch2);
        return a < b;
    }

    string customSortString(string order, string s) {
        orderStr = order;
        sort(s.begin(), s.end(), compare);
        return s;
    }
};

string Solution::orderStr;

```

---

**Runtime** 0 ms · **Memory** 8.2 MB

<sub>Synced by AILeetHub on 2026-01-06.</sub>
