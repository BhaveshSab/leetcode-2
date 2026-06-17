# 151. Reverse Words in a String

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/reverse-words-in-a-string/)

`Two Pointers` · `String`

## Approach

Accepted medium solution in cpp.
Relevant topics: Two Pointers, String.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    string reverseWords(string s) {
        stack<char> st;
        string ans = "";
        string currentWord = "";
        int n = s.length();

        for (int i = 0; i < n; i++) {
            st.push(s[i]);
        }
        while (!st.empty()) {
            char ch = st.top();
            st.pop();
            if (ch == ' ') {
                if (currentWord.length() > 0) {
                    reverse(currentWord.begin(), currentWord.end());
                    
                    if (ans.length() > 0) {
                        ans += " ";
                    }
                    ans += currentWord;
                    currentWord = "";
                }
            } else {
                currentWord.push_back(ch);
            }
        }
        if (currentWord.length() > 0) {
            reverse(currentWord.begin(), currentWord.end());
            if (ans.length() > 0) {
                ans += " ";
            }
            ans += currentWord;
        }
        return ans;
    }
};
```

---

**Runtime** 0 ms · **Memory** 10.1 MB

<sub>Synced by AILeetHub on 2026-06-17.</sub>
