# 680. Valid Palindrome II

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/valid-palindrome-ii/)

`Two Pointers` · `String` · `Greedy`

## Approach

Accepted easy solution in cpp.
Relevant topics: Two Pointers, String, Greedy.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    bool checkpal(string s,int st , int en){

      while(st<=en){
        if(s[st]==s[en]){
            st++;
            en--;
        }
        else{
            return false;
      }
      }
     return true;  
    }
    
    bool validPalindrome(string s) {
       int st = 0;
      int en = s.length()-1;
      while(st<=en){
        if(s[st]==s[en]){
            st++;
            en--;
        }
        else{
           bool ans1= checkpal(s,st+1,en);
           bool ans2= checkpal(s,st,en-1);
        return ans1||ans2;
        }
      }
     return true; 
    }
};
```

---

**Runtime** 1 ms · **Memory** 27.5 MB

<sub>Synced by AILeetHub on 2026-01-05.</sub>
