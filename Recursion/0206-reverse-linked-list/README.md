# 206. Reverse Linked List

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/reverse-linked-list/)

`Linked List` · `Recursion`

## Approach

Accepted easy solution in cpp.
Relevant topics: Linked List, Recursion.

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
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = NULL;
        ListNode* curr = head;
        
        while(curr!=NULL){
            ListNode* Newn = curr->next;
            curr->next=prev;
            prev=curr;
            curr=Newn;
        } 
        return prev;
    }
};
```

---

**Runtime** 0 ms · **Memory** 13.4 MB

<sub>Synced by AILeetHub on 2026-01-04.</sub>
