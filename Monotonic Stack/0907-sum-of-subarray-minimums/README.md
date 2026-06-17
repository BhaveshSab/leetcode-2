# 907. Sum of Subarray Minimums

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/sum-of-subarray-minimums/)

`Array` · `Dynamic Programming` · `Stack` · `Monotonic Stack`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Dynamic Programming, Stack, Monotonic Stack.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        const int MOD = 1e9 + 7;
        int n = arr.size();
        vector<int> prevLess(n), nextLessEq(n);
        stack<int> st;
        for (int i = 0; i < n; i++) {
            while (!st.empty() && arr[st.top()] >= arr[i]) st.pop();
            prevLess[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        while (!st.empty()) st.pop();
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && arr[st.top()] > arr[i]) st.pop();
            nextLessEq[i] = st.empty() ? n : st.top();
            st.push(i);
        }
        long long res = 0;
        for (int i = 0; i < n; i++) {
            res = (res + (long long)arr[i] * (i - prevLess[i]) % MOD * (nextLessEq[i] - i)) % MOD;
        }
        return (int)res;
    }
};
```

---

**Runtime** 56 ms · **Memory** 47 MB

<sub>Synced by AILeetHub on 2026-06-17.</sub>
