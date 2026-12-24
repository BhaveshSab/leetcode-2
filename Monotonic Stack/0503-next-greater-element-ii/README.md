# 503. Next Greater Element II

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/next-greater-element-ii/)

`Array` · `Stack` · `Monotonic Stack`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Stack, Monotonic Stack.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
#include <stack>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& arr) {
        int n = arr.size();
        vector<int> nge(n);
        stack<int> st;

        // Virtually double the array: traverse 2n-1 down to 0
        for (int i = 2 * n - 1; i >= 0; i--) {
            // Maintain strictly decreasing monotonic stack (bottom -> top)
            while (!st.empty() && st.top() <= arr[i % n]) {
                st.pop();
            }

            // Record answer only for real indices [0, n-1]
            if (i < n) {
                nge[i] = st.empty() ? -1 : st.top();
            }

            // Push current wrapped value as a candidate for elements to its left
            st.push(arr[i % n]);
        }

        return nge;
    }
};
```

---

**Runtime** 3 ms · **Memory** 28.5 MB

<sub>Synced by AILeetHub on 2026-12-24.</sub>
