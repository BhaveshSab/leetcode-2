# 2325. Decode the Message

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/decode-the-message/)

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
    string decodeMessage(string key, string message) {
        char start = 'a';
        char mapping[300]={0};
        for(auto ch:key){
            if(ch != ' ' && mapping[ch] == 0){
                mapping[ch]=start;
                start++;
            }
        }
       string ans;
       for(auto ch:message){
        if(ch == ' '){
            ans.push_back(' ');
        }
        else{
            char decodestr = mapping[ch];
               ans.push_back(decodestr);
        }
        
         } 
       return ans;
    }
};
```

---

**Runtime** 0 ms · **Memory** 9.4 MB

<sub>Synced by AILeetHub on 2025-08-17.</sub>
