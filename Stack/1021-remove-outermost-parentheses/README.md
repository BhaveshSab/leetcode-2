# 1021. Remove Outermost Parentheses

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/remove-outermost-parentheses/)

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
    string removeOuterParentheses(string s) {
        int counter = 0;
        int i = 0; 
        int n = s.length();
        string ans = ""; 
        
        for (int j = 0; j < n; j++) {
           
            if (s[j] == '(') {
                counter++;
            } else {
                counter--;
            }
            
           
            if (counter==0) {
              
                for (int k=i+1; k < j; k++) {
                    ans.push_back(s[k]);
                }
                i=j+1;
            }
        }
        return ans;
    }
};

```

---

**Runtime** 0 ms · **Memory** 8.7 MB

<sub>Synced by AILeetHub on 2026-06-16.</sub>
