# 239. Sliding Window Maximum

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/sliding-window-maximum/)

`Array` · `Queue` · `Sliding Window` · `Heap (Priority Queue)` · `Monotonic Queue` · `Range Minimum/Maximum Query`

## Approach

Accepted hard solution in cpp.
Relevant topics: Array, Queue, Sliding Window, Heap (Priority Queue), Monotonic Queue, Range Minimum/Maximum Query.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        deque<int> dq; 
        vector<int> ans;
        
        for(int i = 0; i < nums.size(); i++) {
        
            if(!dq.empty() && dq.front() == i - k) {
                dq.pop_front();
            }

            while(!dq.empty() && nums[dq.back()] < nums[i]) {
                dq.pop_back(); 
            }
 
            dq.push_back(i);
 
            if(i >= k - 1) {
                ans.push_back(nums[dq.front()]);
            }
        }
        
        return ans;
    }
};
```

---

**Runtime** 18 ms · **Memory** 139.4 MB

<sub>Synced by AILeetHub on 2026-09-18.</sub>
