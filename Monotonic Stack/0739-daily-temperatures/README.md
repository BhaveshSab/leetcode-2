# 739. Daily Temperatures

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/daily-temperatures/)

`Array` · `Stack` · `Monotonic Stack`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Stack, Monotonic Stack.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        vector<int> ans(n, 0); 
        stack<int> st;       
        
        for (int i = 0; i < n; i++) {
           
            while (!st.empty() && temperatures[i] > temperatures[st.top()]) {
                int prevIndex = st.top();
                st.pop();
               
                ans[prevIndex] = i - prevIndex; 
            }
           
            st.push(i);
        }
        
        return ans;
    }
};
```

---

**Runtime** 17 ms · **Memory** 107.3 MB

<sub>Synced by AILeetHub on 2026-07-06.</sub>
