# 83. Remove Duplicates from Sorted List

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/remove-duplicates-from-sorted-list/)

`Linked List`

## Approach

Accepted easy solution in cpp.
Relevant topics: Linked List.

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
    ListNode* deleteDuplicates(ListNode* head) {
     if(head==NULL || head->next==NULL){
        return head;
     }
     ListNode* temp = head;
     while(temp!=NULL){
        if(temp->next!=NULL&&temp->next->val==temp->val){
               ListNode* nextnode = temp->next;
               temp->next =nextnode->next;
               nextnode->next=NULL;
               delete nextnode;
  
                }
            else{temp=temp->next;}
     }  
return head;
    }
};
```

---

**Runtime** 0 ms · **Memory** 16.1 MB

<sub>Synced by AILeetHub on 2026-01-05.</sub>
