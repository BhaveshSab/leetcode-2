# 1312. Minimum Insertion Steps to Make a String Palindrome

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/minimum-insertion-steps-to-make-a-string-palindrome/)

`String` · `Dynamic Programming`

## Approach

Accepted hard solution in cpp.
Relevant topics: String, Dynamic Programming.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int minInsertions(string s) {
        int n =s.length();
        string t = s;
        reverse(t.begin(), t.end());
        vector<vector<int>>dp(n+1,vector<int>(n+1,0));
        for(int j=0;j<=n;j++) dp[0][j]=0;
        for(int i=0;i<=n;i++) dp[i][0]=0;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(s[i-1]==t[j-1]){
                    dp[i][j] = 1+dp[i-1][j-1];
                }
              else {dp[i][j] = max(dp[i-1][j],dp[i][j-1]);}  
            }
        }
        return n-dp[n][n];
    }
};
```

---

**Runtime** 36 ms · **Memory** 31.5 MB

<sub>Synced by AILeetHub on 2026-04-08.</sub>
