# 686. Repeated String Match

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/repeated-string-match/)

`String` · `String Matching` · `Z Algorithm` · `Knuth–Morris–Pratt Algorithm` · `Boyer–Moore String-Search Algorithm`

## Approach

Accepted medium solution in cpp.
Relevant topics: String, String Matching, Z Algorithm, Knuth–Morris–Pratt Algorithm, Boyer–Moore String-Search Algorithm.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int repeatedStringMatch(string a, string b) {
        string s = a;
        int cnt = 1;
        while (s.size() < b.size()) {
            s += a;
            cnt++;
        }
        if (s.find(b) != string::npos) return cnt;
        s += a;
        if (s.find(b) != string::npos) return cnt + 1;
        return -1;
    }
};
```

---

**Runtime** 3 ms · **Memory** 44 MB

<sub>Synced by AILeetHub on 2026-06-16.</sub>
