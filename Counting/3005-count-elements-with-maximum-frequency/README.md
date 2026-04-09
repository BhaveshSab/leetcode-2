# 3005. Count Elements With Maximum Frequency

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/count-elements-with-maximum-frequency/)

`Array` · `Hash Table` · `Counting`

## Approach

Accepted easy solution in cpp.
Relevant topics: Array, Hash Table, Counting.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        vector<int> freq(101, 0);
        int max_freq = 0;
        
        for (int num : nums) {
            freq[num]++;
            if (freq[num] > max_freq) {
                max_freq = freq[num];
            }
        }
        
        int total = 0;
        for (int count : freq) {
            if (count == max_freq) {
                total += count;
            }
        }
        
        return total;
    }
};
```

---

**Runtime** 0 ms · **Memory** 23.2 MB

<sub>Synced by AILeetHub on 2026-04-09.</sub>
