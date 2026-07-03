# 205. Isomorphic Strings

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/isomorphic-strings/)

`Hash Table` · `String`

## Approach

Accepted easy solution in cpp.
Relevant topics: Hash Table, String.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    bool isIsomorphic(string s, string t) {
        map<char,char> mp1;
        map<char,char> mp2;
        int n = s.length();
        int m = t.length();
        if(n!=m){return false;}
        for(int i=0;i<n;i++){
            char c1 = s[i];
            char c2 = t[i];
            if(mp1.find(c1)==mp1.end()){
                mp1[c1]=c2;
            }
            else{
                if(mp1[c1] != c2) return false;
            }
            if(mp2.find(c2)==mp2.end()){
                mp2[c2]=c1;
            }
            else{
                if(mp2[c2] != c1) return false;
            }
        }
    return true;
    }
};
```

---

**Runtime** 0 ms · **Memory** 9.4 MB

<sub>Synced by AILeetHub on 2026-07-03.</sub>
