# 1910. Remove All Occurrences of a Substring

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/remove-all-occurrences-of-a-substring/)

`String` · `Stack` · `Simulation`

## Approach

Accepted medium solution in cpp.
Relevant topics: String, Stack, Simulation.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    string removeOccurrences(string s, string part) {
        while(s.find(part) != string::npos) {
            s.erase(s.find(part), part.length());
        }
        return s;
    }
};

```

---

**Runtime** 0 ms · **Memory** 9.4 MB

<sub>Synced by AILeetHub on 2026-01-05.</sub>
