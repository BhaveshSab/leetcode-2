# 1358. Number of Substrings Containing All Three Characters

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/number-of-substrings-containing-all-three-characters/)

`Hash Table` · `String` · `Sliding Window`

## Approach

Accepted medium solution in cpp.
Relevant topics: Hash Table, String, Sliding Window.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int numberOfSubstrings(string s) {
    int n = s.length();
    int lasta=-1 , lastb=-1 , lastc=-1,substr=0;
    for(int i=0;i<n;i++){
        if(s[i]=='a'){
            lasta=i;
        }
        if(s[i]=='b'){
            lastb=i;
        }
        if(s[i]=='c'){
            lastc=i;
        }
    if(lasta!=-1&&lastb!=-1&&lastc!=-1) {
        int ans= min({lasta, lastb, lastc});
        substr = substr+ans+1;

    }  
    }
   return substr;    
    }
};
```

---

**Runtime** 7 ms · **Memory** 10.9 MB

<sub>Synced by AILeetHub on 2026-01-09.</sub>
