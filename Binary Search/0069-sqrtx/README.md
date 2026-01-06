# 69. Sqrt(x)

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/sqrtx/)

`Math` · `Binary Search` · `Newton's Method`

## Approach

Accepted easy solution in cpp.
Relevant topics: Math, Binary Search, Newton's Method.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int mySqrt(int x) {
        int s = 0;
        int e = x;
        long long int mid = s + (e - s) / 2;
        int ans = -1;

        while(s <= e){
            if(mid * mid == x){
                return mid;
            }
            else if(mid * mid > x){
                e = mid - 1;
            }
            else{
                ans = mid;
                s = mid + 1;
            }
            mid = s + (e - s) / 2;
        }
        return ans;
    }
};

```

---

**Runtime** 0 ms · **Memory** 8.6 MB

<sub>Synced by AILeetHub on 2026-01-06.</sub>
