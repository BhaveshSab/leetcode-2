# 1004. Max Consecutive Ones III

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/max-consecutive-ones-iii/)

`Array` · `Binary Search` · `Sliding Window` · `Prefix Sum`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Binary Search, Sliding Window, Prefix Sum.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
    int zeroCnt = 0, start = 0, ans = 0;
    for(int i = 0; i < nums.size(); i++) {
        if(nums[i] == 0)
            zeroCnt++;
        while(zeroCnt > k) {
            if(nums[start] == 0)
                zeroCnt--;
            start++;
        }
        if(zeroCnt <= k)
            ans = max(ans, i - start + 1);
    }
    return ans;
}
};
```

---

**Runtime** 4 ms · **Memory** 69.6 MB

<sub>Synced by AILeetHub on 2026-01-08.</sub>
