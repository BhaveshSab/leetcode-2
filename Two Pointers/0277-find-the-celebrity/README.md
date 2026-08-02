# 277. Find the Celebrity

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/find-the-celebrity/)

`Two Pointers` · `Graph Theory` · `Interactive`

## Approach

Accepted medium solution in cpp.
Relevant topics: Two Pointers, Graph Theory, Interactive.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int findCelebrity(int n) {
        int cand = 0;
        for (int i = 1; i < n; i++)
            if (knows(cand, i)) cand = i;
        for (int i = 0; i < n; i++) {
            if (i == cand) continue;
            if (knows(cand, i) || !knows(i, cand)) return -1;
        }
        return cand;
    }
};
```

---

**Runtime** 119 ms · **Memory** 47 MB

<sub>Synced by AILeetHub on 2026-08-02.</sub>
