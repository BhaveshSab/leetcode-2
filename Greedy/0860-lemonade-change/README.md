# 860. Lemonade Change

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/lemonade-change/)

`Array` · `Greedy`

## Approach

Accepted easy solution in cpp.
Relevant topics: Array, Greedy.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int five = 0;
        int ten = 0;
        
        for (int bill : bills) {
            if (bill == 5) {
                five++;
            } 
            else if (bill == 10) {
                
                if (five == 0) return false;
                five--;
                ten++;
            } 
            else { 
                if (ten > 0 && five > 0) {
                    ten--;
                    five--;
                } 
                else if (five >= 3) {
                    five -= 3;
                } 
                else {
                    return false;
                }
            }
        }
        
        return true;
    }
};
```

---

**Runtime** 0 ms · **Memory** 87.2 MB

<sub>Synced by AILeetHub on 2026-06-28.</sub>
