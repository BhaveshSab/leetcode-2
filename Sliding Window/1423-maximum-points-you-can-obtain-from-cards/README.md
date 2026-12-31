# 1423. Maximum Points You Can Obtain from Cards

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/maximum-points-you-can-obtain-from-cards/)

`Array` · `Sliding Window` · `Prefix Sum`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Sliding Window, Prefix Sum.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n = cardPoints.size();
        int lsum = 0, rsum = 0, maxSum = 0;

        for (int i = 0; i <= k - 1; i++) {
            lsum += cardPoints[i];
        }
        maxSum = lsum;

        int rindex = n - 1;
        for (int i = k - 1; i >= 0; i--) {
            lsum -= cardPoints[i];
            rsum += cardPoints[rindex];
            rindex--;
            maxSum = max(maxSum, lsum + rsum);
        }

        return maxSum;
    }
};
```

---

**Runtime** 1 ms · **Memory** 46.1 MB

<sub>Synced by AILeetHub on 2026-12-31.</sub>
