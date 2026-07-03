# 2114. Maximum Number of Words Found in Sentences

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/maximum-number-of-words-found-in-sentences/)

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
    int mostWordsFound(vector<string>& sentences) {
      int maxWords = 0;
        
        for (const std::string& sentence : sentences) {
            int spaces = 0;
            for (char c : sentence) {
                if (c == ' ') {
                    spaces++;
                }
            }

            int words = spaces + 1;
            maxWords = max(maxWords, words);
        }
        
        return maxWords;  
    }
};
```

---

**Runtime** 0 ms · **Memory** 13.1 MB

<sub>Synced by AILeetHub on 2026-07-03.</sub>
