# 1838. Frequency of the Most Frequent Element

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/frequency-of-the-most-frequent-element/)

`Array` · `Binary Search` · `Greedy` · `Sliding Window` · `Sorting` · `Prefix Sum`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Binary Search, Greedy, Sliding Window, Sorting, Prefix Sum.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    long long maxFrequency(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        long long l=0;
        long long r=0;
        long long currsum =0;
        long long freq=0;
        int n =nums.size();
        for(int r=0;r<n;r++){
            currsum = currsum + nums[r];
            long long wind = r-l+1;
            long long target = wind*nums[r];
            long long orig = target-currsum;
            while(orig>k){
                currsum -= nums[l];
                l++;
                orig = (r-l+1)*nums[r]-currsum;
            }
            freq = max(freq,r-l+1);
        }
    return freq;
    }
};
```

---

**Runtime** 37 ms · **Memory** 105.8 MB

<sub>Synced by AILeetHub on 2026-07-15.</sub>
