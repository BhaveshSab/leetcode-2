# 368. Largest Divisible Subset

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/largest-divisible-subset/)

`Array` · `Math` · `Dynamic Programming` · `Sorting`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Math, Dynamic Programming, Sorting.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<int> divisibleSet(vector<int> &arr) {
    int n = arr.size();
    vector<int> dp(n, 1), hash(n);
    int maxi = 1;
    int lastIndex = 0;
    
    sort(arr.begin(), arr.end());
    
    for(int i = 0; i < n; i++) {
        hash[i] = i;
        for(int prev = 0; prev < i; prev++) {
            if(arr[i] % arr[prev] == 0 && 1 + dp[prev] > dp[i]) {
                dp[i] = 1 + dp[prev];
                hash[i] = prev;
            }
        }
        if(dp[i] > maxi) {
            maxi = dp[i];
            lastIndex = i;
        }
    }
    
    vector<int> temp;
    temp.push_back(arr[lastIndex]);
    
    while(hash[lastIndex] != lastIndex) {
        lastIndex = hash[lastIndex];
        temp.push_back(arr[lastIndex]);
    }
    
    reverse(temp.begin(), temp.end());
    
    return temp;
}
    
    
    vector<int> largestDivisibleSubset(vector<int>& nums) {
      return divisibleSet(nums);

    //    for(int i =0;i<n;i++){
    //     for(int prev =0;prev<n;prev++){
    //         if(nums[i]%nums[prev]==0 && nums[prev]%nums[i]==0 ){
    //             dp[i] = max(dp[i],nums[prev]+1);
    //         }
            
    //     }
    //    len = max(len,dp[i]);
    //    }
    //    return len;
    }
};
```

---

**Runtime** 7 ms · **Memory** 12.6 MB

<sub>Synced by AILeetHub on 2026-06-11.</sub>
