# 1698. Number of Distinct Substrings in a String

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/number-of-distinct-substrings-in-a-string/)

`String` · `Trie` · `Rolling Hash` · `Suffix Array` · `Hash Function`

## Approach

Accepted medium solution in cpp.
Relevant topics: String, Trie, Rolling Hash, Suffix Array, Hash Function.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    struct State {
        int len = 0, link = -1;
        map<char, int> next;
    };
public:
    int countDistinct(string s) {
        vector<State> st(2 * s.size() + 1);
        int sz = 1, last = 0;
        for (char c : s) {
            int cur = sz++;
            st[cur].len = st[last].len + 1;
            st[cur].link = 0;
            int p = last;
            while (p != -1 && !st[p].next.count(c)) {
                st[p].next[c] = cur;
                p = st[p].link;
            }
            if (p == -1) {
                st[cur].link = 0;
            } else {
                int q = st[p].next[c];
                if (st[p].len + 1 == st[q].len) {
                    st[cur].link = q;
                } else {
                    int clone = sz++;
                    st[clone].len = st[p].len + 1;
                    st[clone].next = st[q].next;
                    st[clone].link = st[q].link;
                    while (p != -1 && st[p].next[c] == q) {
                        st[p].next[c] = clone;
                        p = st[p].link;
                    }
                    st[q].link = st[cur].link = clone;
                }
            }
            last = cur;
        }
        long long total = 0;
        for (int i = 1; i < sz; i++) total += st[i].len - st[st[i].link].len;
        return (int)total;
    }
};
```

---

**Runtime** 44 ms · **Memory** 66 MB

<sub>Synced by AILeetHub on 2026-09-14.</sub>
