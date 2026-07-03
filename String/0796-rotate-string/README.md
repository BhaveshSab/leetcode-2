# 796. Rotate String

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/rotate-string/)

`String` · `String Matching`

## Approach

Accepted easy solution in cpp.
Relevant topics: String, String Matching.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    bool rotateString(string s, string goal) {
        string m = s + s;
        if(m.find(goal) != string::npos){
            return true;
        }
        else return false;
    }
};
```

---

**Runtime** 0 ms · **Memory** 8.1 MB

<sub>Synced by AILeetHub on 2026-07-03.</sub>
