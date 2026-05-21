# Z function

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on takeUForward](https://takeuforward.org/practice/dsa/z-function?category=advanced-problems-%28less-asked%29&source=strivers-a2z-dsa-sheet)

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
    vector<int> z_function(string& s) {
        int n = s.size();
        vector<int> z(n, 0);
        for (int i = 1, l = 0, r = 0; i < n; i++) {
            if (i <= r) z[i] = min(r - i + 1, z[i - l]);
            while (i + z[i] < n && s[z[i]] == s[i + z[i]]) z[i]++;
            if (i + z[i] - 1 > r) {
                l = i;
                r = i + z[i] - 1;
            }
        }
        return z;
    }
};
```

---

<sub>Synced by AILeetHub on 2026-05-21.</sub>
