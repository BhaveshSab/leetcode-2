# 38. Count and Say

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/count-and-say/)

`String`

## Approach

Accepted medium solution in cpp.
Relevant topics: String.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    string countAndSay(int n) {
        string cur = "1";
        for (int i = 2; i <= n; i++) {
            string nxt;
            for (int j = 0; j < cur.size();) {
                int k = j;
                while (k < cur.size() && cur[k] == cur[j]) k++;
                nxt += to_string(k - j) + cur[j];
                j = k;
            }
            cur = nxt;
        }
        return cur;
    }
};
```

---

**Runtime** 3 ms · **Memory** 43 MB

<sub>Synced by AILeetHub on 2026-09-07.</sub>
