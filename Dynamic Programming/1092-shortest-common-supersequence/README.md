# 1092. Shortest Common Supersequence 

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/shortest-common-supersequence/)

`String` · `Dynamic Programming` · `Longest Common Subsequence`

## Approach

Accepted hard solution in cpp.
Relevant topics: String, Dynamic Programming, Longest Common Subsequence.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    string shortestCommonSupersequence(string str1, string str2) {
        int n =str1.length();
        int m = str2.length();
        vector<vector<int>>dp(n+1,vector<int>(m+1,0));
        // for(int j=0;j<=n;j++) dp[0][j]=0;
        // for(int i=0;i<=n;i++) dp[i][0]=0;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(str1[i-1]==str2[j-1]){
                    dp[i][j] = 1+dp[i-1][j-1];
                }
              else {dp[i][j] = max(dp[i-1][j],dp[i][j-1]);}  
            }
        }
        string ans = "";
        int i = n;
        int j =m;
        while(i>0 && j>0){
            if(str1[i-1]==str2[j-1]){
                ans = ans + str1[i-1];
                i--;
                j--;
            }
            else if (dp[i-1][j]>dp[i][j-1]){
                ans = ans + str1[i-1];
                i--;

            }
           else
           {
            ans = ans + str2[j-1];
            j--;
           } 
        
        } 
       while(i>0){ans = ans + str1[i-1] ;
      i-- ;}
        while(j>0){ans = ans + str2[j-1];
        j--;}
    reverse(ans.begin(), ans.end());
        
        return ans;
    }
};
```

---

**Runtime** 27 ms · **Memory** 31.1 MB

<sub>Synced by AILeetHub on 2026-04-08.</sub>
