# 455. Assign Cookies

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/assign-cookies/)

`Array` · `Two Pointers` · `Greedy` · `Sorting` · `Quicksort`

## Approach

Accepted easy solution in cpp.
Relevant topics: Array, Two Pointers, Greedy, Sorting, Quicksort.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int n = g.size() , m = s.size();
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());
        int l = 0 , r=0, count =0;
        while(l<m && r<n){
            if(s[l]>=g[r]){
                count++;
                r++;
            }
            l++;
        }
    return count;
    }
};
```

---

**Runtime** 0 ms · **Memory** 44.9 MB

<sub>Synced by AILeetHub on 2026-02-08.</sub>
