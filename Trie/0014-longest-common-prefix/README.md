# 14. Longest Common Prefix

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/longest-common-prefix/)

`Array` · `String` · `Trie`

## Approach

Accepted easy solution in cpp.
Relevant topics: Array, String, Trie.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        
        if (strs.empty()) {
            return "";
        }
        string ans= "";
        
        for(int i=0;i<strs[0].length();i++){
            char ch = strs[0][i];
            bool same = true;
    for(int j=1;j<strs.size();j++){
        if(strs[j].length()<=i || ch != strs[j][i]){
            same =  false;
            break;
        }
    }
       
    if(same==true){
        ans.push_back(ch);
    }
    else{
        break;
    }
             
    }

        
    return ans;
    }
};
```

---

**Runtime** 0 ms · **Memory** 11.6 MB

<sub>Synced by AILeetHub on 2025-08-20.</sub>
