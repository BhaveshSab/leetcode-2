# 890. Find and Replace Pattern

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/find-and-replace-pattern/)

`Array` · `Hash Table` · `String`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Hash Table, String.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    void createUpdateMapping(string& str) {
        char start = 'a';
        char mapping[300] = {0};

        for(auto ch: str) {
            if(mapping[ch] == 0) {
                mapping[ch] = start;
                start++;
            }
        }

        for(int i = 0; i < str.length(); i++) {
            char ch = str[i];
            str[i] = mapping[ch];
        }
    }

    vector<string> findAndReplacePattern(vector<string>& words, string pattern) {
        vector<string> ans;
        createUpdateMapping(pattern);

        for(string str: words){
            string tempStr = str;
            createUpdateMapping(tempStr);

            if(tempStr == pattern){
                ans.push_back(str);
            }
        }

        return ans;
    }
};

```

---

**Runtime** 0 ms · **Memory** 11.2 MB

<sub>Synced by AILeetHub on 2026-01-06.</sub>
