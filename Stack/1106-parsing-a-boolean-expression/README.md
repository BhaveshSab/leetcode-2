# 1106. Parsing A Boolean Expression

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/parsing-a-boolean-expression/)

`String` · `Stack` · `Recursion`

## Approach

Accepted hard solution in cpp.
Relevant topics: String, Stack, Recursion.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    int pos = 0;

    bool parse(string& s) {
        char c = s[pos++];
        if (c == 't') return true;
        if (c == 'f') return false;
        if (c == '!') {
            pos++;
            bool v = parse(s);
            pos++;
            return !v;
        }
        pos++;
        bool res = c == '&';
        while (true) {
            bool v = parse(s);
            if (c == '&') res = res && v;
            else res = res || v;
            if (s[pos] == ',') pos++;
            else {
                pos++;
                break;
            }
        }
        return res;
    }
public:
    bool parseBoolExpr(string expression) {
        pos = 0;
        return parse(expression);
    }
};
```

---

**Runtime** 3 ms · **Memory** 44 MB

<sub>Synced by AILeetHub on 2026-03-14.</sub>
