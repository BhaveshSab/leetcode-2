# 2469. Convert the Temperature

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/convert-the-temperature/)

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
    vector<double> convertTemperature(double celsius) {
        double kelvin = celsius + 273.15;
        double fahrenheit = celsius * 1.80 + 32.00;
        vector<double>t;
        t.push_back(kelvin);
        t.push_back(fahrenheit);
        return t;
    }
};
```

---

**Runtime** 0 ms · **Memory** 8.4 MB

<sub>Synced by AILeetHub on 2026-07-03.</sub>
