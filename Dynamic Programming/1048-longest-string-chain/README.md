# 1048. Longest String Chain

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/longest-string-chain/)

`Array` · `Hash Table` · `Two Pointers` · `String` · `Dynamic Programming` · `Sorting`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Hash Table, Two Pointers, String, Dynamic Programming, Sorting.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
   static bool comp(string &s1,string &s2){
            return s1.length()<s2.length();
        }
    bool checkstring(string &s1,string &s2){
       int first = 0;
    int second = 0;
     int n = s1.length();
        int m = s2.length();
        if (s1.length() + 1 != s2.length()) return false;
        while(first<n&&second<m){
        
        if(s2.length()-s1.length()==1 ){
                    if(s2[second]==s1[first]){
                        first++;
                        second++;
                    }
                  else{
                    second++;
                  }  
            
        }
       if(first == s1.length()){return true;} 
        } 
    return false;
    }
    
    int longestStrChain(vector<string>& words) {
    int n = words.size();
    sort(words.begin(),words.end(),comp);
    vector<int> dp(n, 1);
    int len =1;
        for(int i =0;i<n;i++){
        for(int prev =0;prev<i;prev++){
            if(checkstring(words[prev],words[i])&&dp[prev]+1>dp[i] ){
                dp[i] = dp[prev]+1;
            }
            
        }
       len = max(len,dp[i]);
       }
       return len;
    }
    

};
```

---

**Runtime** 47 ms · **Memory** 18.7 MB

<sub>Synced by AILeetHub on 2026-06-12.</sub>
