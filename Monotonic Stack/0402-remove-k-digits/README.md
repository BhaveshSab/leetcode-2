# 402. Remove K Digits

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/remove-k-digits/)

`String` · `Stack` · `Greedy` · `Monotonic Stack`

## Approach

Accepted medium solution in cpp.
Relevant topics: String, Stack, Greedy, Monotonic Stack.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    string removeKdigits(string num, int k) {
        string st;
        for (char c : num) {
            while (k > 0 && !st.empty() && st.back() > c) {
                st.pop_back();
                k--;
            }
            st.push_back(c);
        }
        while (k-- > 0 && !st.empty()) st.pop_back();
        int i = 0;
        while (i < st.size() && st[i] == '0') i++;
        st = st.substr(i);
        return st.empty() ? "0" : st;
    }
};
```

---

**Runtime** 3 ms · **Memory** 44 MB

<sub>Synced by AILeetHub on 2026-09-24.</sub>
