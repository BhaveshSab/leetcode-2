# 703. Kth Largest Element in a Stream

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/kth-largest-element-in-a-stream/)

`Tree` · `Design` · `Binary Search Tree` · `Heap (Priority Queue)` · `Binary Tree` · `Data Stream`

## Approach

Accepted easy solution in cpp.
Relevant topics: Tree, Design, Binary Search Tree, Heap (Priority Queue), Binary Tree, Data Stream.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class KthLargest {
public:
    int k;
    priority_queue<int,vector<int>,greater<int>> mh;
    KthLargest(int k, vector<int>& nums) {
    this->k=k;
    for(auto i:nums){
        mh.push(i);
        if(mh.size()>k)
            mh.pop();
        
        

        }
    
    }
    int add(int val){
        mh.push(val);
        if(mh.size()>k)
            mh.pop();
        
        return mh.top();
    }
    
};

/**
 * Your KthLargest object will be instantiated and called as such:
 * KthLargest* obj = new KthLargest(k, nums);
 * int param_1 = obj->add(val);
 */
```

---

**Runtime** 8 ms · **Memory** 33.1 MB

<sub>Synced by AILeetHub on 2025-08-17.</sub>
