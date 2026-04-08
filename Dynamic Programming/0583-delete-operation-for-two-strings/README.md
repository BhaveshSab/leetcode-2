# 583. Delete Operation for Two Strings

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/delete-operation-for-two-strings/)

`String` · `Dynamic Programming` · `Longest Common Subsequence`

## Approach

Accepted medium solution in cpp.
Relevant topics: String, Dynamic Programming, Longest Common Subsequence.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int minDistance(string word1, string word2) {
         int n =word1.length();
        int m =word2.length();
        vector<vector<int>>dp(n+1,vector<int>(m+1,0));
        // for(int j=0;j<=n;j++) dp[0][j]=0;
        // for(int i=0;i<=n;i++) dp[i][0]=0;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(word1[i-1]==word2[j-1]){
                    dp[i][j] = 1+dp[i-1][j-1];
                }
              else {dp[i][j] = max(dp[i-1][j],dp[i][j-1]);}  
            }
        }
        return n+m-2*dp[n][m];
    }
};
```

---

**Runtime** 17 ms · **Memory** 16.7 MB

<sub>Synced by AILeetHub on 2026-04-08.</sub>
