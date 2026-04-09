# 72. Edit Distance

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/edit-distance/)

`String` · `Dynamic Programming`

## Approach

Accepted medium solution in cpp.
Relevant topics: String, Dynamic Programming.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int f(string& s,string& t,int i, int j,vector<vector<int>>& dp){
        if(i<0) return j+1;
        if(j<0) return i+1;
        if(dp[i][j]!=-1){return dp[i][j];}
        if(s[i]==t[j]){
           return dp[i][j] = f(s,t,i-1,j-1,dp); 
        }
      return dp[i][j] = min(1+f(s,t,i,j-1,dp),min(1+f(s,t,i-1,j,dp),1+f(s,t,i-1,j-1,dp)));
       
    }
    
    int minDistance(string word1, string word2) {
        int n = word1.length();
        int m = word2.length();
        vector<vector<int>>dp (n,vector<int>(m,-1));
        return f(word1,word2,n-1,m-1,dp);
        
    }
};
```

---

**Runtime** 3 ms · **Memory** 13.1 MB

<sub>Synced by AILeetHub on 2026-04-09.</sub>
