# 3. Longest Substring Without Repeating Characters

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/longest-substring-without-repeating-characters/)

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
    int lengthOfLongestSubstring(string s) {
        vector<int> hash(256, -1);
        int l=0;
        int r=0;
        int maxlen=0;
        int n = s.length();
        if(s.length()==1)return 1;
        
        while(r<n){
            if(hash[s[r]] != -1){
                if(hash[s[r]]>=l){
                    l=hash[s[r]]+1;
                }
            }
          
          maxlen=max(maxlen,r-l+1);
          hash[s[r]]=r;
          r++;  
        }
    return maxlen;
    }
};
```

---

**Runtime** 0 ms · **Memory** 11.5 MB

<sub>Synced by AILeetHub on 2026-01-08.</sub>
