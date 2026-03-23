# Power Set

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on takeUForward](https://takeuforward.org/practice/dsa/power-set?category=implementation-problems&source=strivers-a2z-dsa-sheet)

`String` · `Recursion` · `Bit Manipulation`

## Approach

Accepted medium solution in cpp.
Relevant topics: String, Recursion, Bit Manipulation.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<string> AllPossibleStrings(string s) {
        int n = s.size();
        vector<string> res;
        for (int mask = 1; mask < (1 << n); mask++) {
            string cur;
            for (int i = 0; i < n; i++)
                if (mask & (1 << i)) cur.push_back(s[i]);
            res.push_back(cur);
        }
        sort(res.begin(), res.end());
        return res;
    }
};
```

---

<sub>Synced by AILeetHub on 2026-03-23.</sub>
