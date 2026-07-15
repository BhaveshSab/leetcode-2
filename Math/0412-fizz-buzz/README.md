# 412. Fizz Buzz

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/fizz-buzz/)

`Math` · `String` · `Simulation`

## Approach

Accepted easy solution in cpp.
Relevant topics: Math, String, Simulation.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<string> fizzBuzz(int n) {
        
        vector<string> result;
        result.reserve(n);
        
        for (int i = 1; i <= n; ++i) {
            if (i % 3 == 0 && i % 5 == 0) {
                result.push_back("FizzBuzz");
            } else if (i % 3 == 0) {
                result.push_back("Fizz");
            } else if (i % 5 == 0) {
                result.push_back("Buzz");
            } else {
                result.push_back(to_string(i));
            }
        }
        
        return result;
    }
};
```

---

**Runtime** 0 ms · **Memory** 11.1 MB

<sub>Synced by AILeetHub on 2026-07-15.</sub>
