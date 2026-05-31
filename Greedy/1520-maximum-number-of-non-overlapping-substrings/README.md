# 1520. Maximum Number of Non-Overlapping Substrings

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/maximum-number-of-non-overlapping-substrings/)

`Hash Table` · `String` · `Greedy` · `Sorting`

## Approach

Accepted hard solution in cpp.
Relevant topics: Hash Table, String, Greedy, Sorting.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<string> maxNumOfSubstrings(string s) {
        int first[26], last[26];
        fill(first, first + 26, -1);
        fill(last, last + 26, -1);
        for (int i = 0; i < (int)s.size(); i++) {
            int c = s[i] - 'a';
            if (first[c] == -1) first[c] = i;
            last[c] = i;
        }
        vector<pair<int, int>> intervals;
        for (int c = 0; c < 26; c++) {
            if (first[c] == -1) continue;
            int l = first[c], r = last[c];
            bool changed = true;
            while (changed) {
                changed = false;
                for (int i = l; i <= r; i++) {
                    int d = s[i] - 'a';
                    if (first[d] < l) {
                        l = first[d];
                        changed = true;
                    }
                    if (last[d] > r) {
                        r = last[d];
                        changed = true;
                    }
                }
            }
            if (l == first[c]) intervals.push_back({l, r});
        }
        sort(intervals.begin(), intervals.end(),
             [](const pair<int, int>& a, const pair<int, int>& b) { return a.second < b.second; });
        vector<string> res;
        int prevEnd = -1;
        for (auto& in : intervals) {
            if (in.first > prevEnd) {
                res.push_back(s.substr(in.first, in.second - in.first + 1));
                prevEnd = in.second;
            }
        }
        return res;
    }
};
```

---

**Runtime** 60 ms · **Memory** 54 MB

<sub>Synced by AILeetHub on 2026-05-31.</sub>
