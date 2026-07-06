# 9. Palindrome Number

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/palindrome-number/)

`Math`

## Approach

Accepted easy solution in cpp.
Relevant topics: Math.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0) {
            return false;
        }

        string str = to_string(x);
        int left = 0;
        int right = str.length() - 1;

        while (left < right) {
            if (str[left] != str[right]) {
                return false; 
            }
            left++;  
            right--; 
        }

        return true; 
    }
};
```

---

**Runtime** 5 ms · **Memory** 10.9 MB

<sub>Synced by AILeetHub on 2026-07-06.</sub>
