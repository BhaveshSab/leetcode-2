# 1047. Remove All Adjacent Duplicates In String

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/remove-all-adjacent-duplicates-in-string/)

`String` · `Stack`

## Approach

Accepted easy solution in cpp.
Relevant topics: String, Stack.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    string removeDuplicates(string s) {
       string temp = "";
       int i=0;
      
       while(i<=s.length()-1){
        if(temp.length()>0 && s[i]==temp[temp.length()-1]){
           temp.pop_back(); 
        }
        else{
            temp.push_back(s[i]);
            
        }
        i++;
       }
       return temp; 
    }
};
```

---

**Runtime** 6 ms · **Memory** 13.7 MB

<sub>Synced by AILeetHub on 2026-01-05.</sub>
