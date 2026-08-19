# 901. Online Stock Span

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/online-stock-span/)

`Stack` · `Design` · `Monotonic Stack` · `Data Stream`

## Approach

Accepted medium solution in cpp.
Relevant topics: Stack, Design, Monotonic Stack, Data Stream.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class StockSpanner {
    stack<pair<int, int>> st;
public:
    StockSpanner() {}

    int next(int price) {
        int span = 1;
        while (!st.empty() && st.top().first <= price) {
            span += st.top().second;
            st.pop();
        }
        st.push({price, span});
        return span;
    }
};
```

---

**Runtime** 42 ms · **Memory** 48 MB

<sub>Synced by AILeetHub on 2026-08-19.</sub>
