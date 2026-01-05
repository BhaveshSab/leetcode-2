# 20. Valid Parentheses

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/valid-parentheses/)

`String` · `Stack` · `Bracket Sequences`

## Approach

Accepted easy solution in cpp.
Relevant topics: String, Stack, Bracket Sequences.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    bool isValid(string s) {
        stack<char>st;

        for(int i=0; i<s.length();i++) {
            char bracket = s[i];

            if(bracket=='(' || bracket=='{'||bracket=='[') {
                st.push(bracket);
            }
            else {
                if(!st.empty()) {
                    if(bracket==')' &&st.top() =='(') {
                        st.pop();                    }
                    else if(bracket=='}' && st.top()=='{') {
                        st.pop();
                    }
                    else if(bracket==']'&&st.top()=='[') {
                        st.pop();
                    }
            else{
                 return false;
                    }
                }
                else {
                    return false;
                      }
                    }
                    }

        return st.empty();
    }
};

```

---

**Runtime** 0 ms · **Memory** 8.8 MB

<sub>Synced by AILeetHub on 2026-01-05.</sub>
