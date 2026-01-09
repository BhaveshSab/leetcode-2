# 424. Longest Repeating Character Replacement

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/longest-repeating-character-replacement/)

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
    int characterReplacement(string s, int k) {
         vector<int> freq(26, 0);
        
        int left = 0, right = 0;

        int maxCount = 0;

        int maxLength = 0;

        while (right < s.size()) {

            freq[s[right] - 'A']++;

            maxCount = max(maxCount, freq[s[right] - 'A']);

            while ((right - left + 1) - maxCount > k) {
                freq[s[left] - 'A']--;
                left++;
            }

            
            maxLength = max(maxLength, right - left + 1);
            
            right++;
        }

        
        return maxLength;
    }
};
```

---

**Runtime** 0 ms · **Memory** 10.8 MB

<sub>Synced by AILeetHub on 2026-01-09.</sub>
