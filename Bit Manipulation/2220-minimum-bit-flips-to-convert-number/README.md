# 2220. Minimum Bit Flips to Convert Number

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/minimum-bit-flips-to-convert-number/)

`Bit Manipulation`

## Approach

Accepted easy solution in cpp.
Relevant topics: Bit Manipulation.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int minBitFlips(int start, int goal) {
        int ans=start^goal;
        int cnt=0;
        for(int i=0;i<32;i++){
            if(ans&(1<<i)){
                cnt++;
            }
        }
    return cnt;
    }
};
```

---

**Runtime** 0 ms · **Memory** 8 MB

<sub>Synced by AILeetHub on 2026-01-11.</sub>
