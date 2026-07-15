# 678. Valid Parenthesis String

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/valid-parenthesis-string/)

`String` · `Dynamic Programming` · `Stack` · `Greedy` · `Bracket Sequences`

## Approach

Accepted medium solution in cpp.
Relevant topics: String, Dynamic Programming, Stack, Greedy, Bracket Sequences.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    bool f(string s,int i,int c,vector<vector<int>>&dp){
        if(c<0) return false;
        if(i==s.length()) return (c==0);
        if (dp[i][c] != -1) return dp[i][c];
        if(s[i]=='(') return dp[i][c]=f(s,i+1,c+1,dp);
        else if(s[i]==')') return dp[i][c]=f(s,i+1,c-1,dp);
        else return dp[i][c] = (f(s,i+1,c+1,dp)||f(s,i+1,c-1,dp)||f(s,i+1,c,dp));
    }
    bool checkValidString(string s) {
        int n = s.length();
        vector<vector<int>> dp(n, vector<int>(n + 1, -1));
        return f(s,0,0,dp);
    }
};
```

---

**Runtime** 20 ms · **Memory** 27.7 MB

<sub>Synced by AILeetHub on 2026-07-15.</sub>
