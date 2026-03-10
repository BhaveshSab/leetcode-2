# 846. Hand of Straights

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/hand-of-straights/)

`Array` · `Hash Table` · `Greedy` · `Sorting`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Hash Table, Greedy, Sorting.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if (hand.size() % groupSize) return false;
        map<int, int> cnt;
        for (int x : hand) cnt[x]++;
        while (!cnt.empty()) {
            auto it = cnt.begin();
            int start = it->first, c = it->second;
            for (int k = 0; k < groupSize; k++) {
                auto jt = cnt.find(start + k);
                if (jt == cnt.end() || jt->second < c) return false;
                jt->second -= c;
                if (jt->second == 0) cnt.erase(jt);
            }
        }
        return true;
    }
};
```

---

**Runtime** 43 ms · **Memory** 51 MB

<sub>Synced by AILeetHub on 2026-03-10.</sub>
