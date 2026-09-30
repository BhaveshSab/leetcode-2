# 85. Maximal Rectangle

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/maximal-rectangle/)

`Array` · `Dynamic Programming` · `Stack` · `Matrix` · `Monotonic Stack`

## Approach

Accepted hard solution in cpp.
Relevant topics: Array, Dynamic Programming, Stack, Matrix, Monotonic Stack.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int maximalRectangle(vector<vector<char>>& matrix) {
        if (matrix.empty()) return 0;
        int n = matrix[0].size(), best = 0;
        vector<int> h(n, 0);
        for (auto& row : matrix) {
            for (int j = 0; j < n; j++) h[j] = row[j] == '1' ? h[j] + 1 : 0;
            stack<int> st;
            for (int j = 0; j <= n; j++) {
                int cur = j == n ? 0 : h[j];
                while (!st.empty() && h[st.top()] > cur) {
                    int height = h[st.top()];
                    st.pop();
                    int left = st.empty() ? 0 : st.top() + 1;
                    best = max(best, height * (j - left));
                }
                st.push(j);
            }
        }
        return best;
    }
};
```

---

**Runtime** 12 ms · **Memory** 48 MB

<sub>Synced by AILeetHub on 2026-09-30.</sub>
