# 1962. Remove Stones to Minimize the Total

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/remove-stones-to-minimize-the-total/)

`Array` · `Greedy` · `Heap (Priority Queue)`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Greedy, Heap (Priority Queue).

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
priority_queue<int>maxheap;
    int minStoneSum(vector<int>& piles, int k) {
        
        for(int i=0; i<piles.size(); i++){
        int stonepile = piles[i];    
            maxheap.push(stonepile);
        }
        while(k--){
            int maxpile = maxheap.top();
            maxheap.pop();
            int smallpile = maxpile-(maxpile)/2;
            maxheap.push(smallpile);
             
        }
        int sum=0;
        while(!maxheap.empty()){
            
            int top = maxheap.top();
            sum +=top;
            maxheap.pop();

        }
        return sum;
    }
};
```

---

**Runtime** 311 ms · **Memory** 108.7 MB

<sub>Synced by AILeetHub on 2025-08-17.</sub>
