# 142. Linked List Cycle II

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/linked-list-cycle-ii/)

`Hash Table` · `Linked List` · `Two Pointers` · `Floyd's Cycle Finding Algorithm`

## Approach

Accepted medium solution in cpp.
Relevant topics: Hash Table, Linked List, Two Pointers, Floyd's Cycle Finding Algorithm.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
       ListNode* slow = head; 
       ListNode* fast = head; 
       while(fast != NULL){ 
        fast = fast->next; 
        if(fast != NULL)
        { fast = fast->next; 
        slow = slow->next; } 
        if(fast==slow){
        break;
    }
        }
    
    
    
    if(fast == NULL){
        return fast;
    }
   slow = head;
   while(slow!=fast){
    fast=fast->next;
    slow=slow->next;
   } 
  return slow ; 
}
};
```

---

**Runtime** 5 ms · **Memory** 11.3 MB

<sub>Synced by AILeetHub on 2026-01-04.</sub>
