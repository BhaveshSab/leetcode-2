# 2942. Find Words Containing Character

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/find-words-containing-character/)

`Array` · `String`

## Approach

Accepted easy solution in cpp.
Relevant topics: Array, String.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<int> findWordsContaining(vector<string>& words, char x) {
       vector<int> result;
       for (int i = 0; i < words.size(); i++) {

            if (words[i].find(x) != string::npos) {
                result.push_back(i); 
            }
        }
        
        return result; 
    }
};
```

---

**Runtime** 1 ms · **Memory** 33 MB

<sub>Synced by AILeetHub on 2026-07-04.</sub>
