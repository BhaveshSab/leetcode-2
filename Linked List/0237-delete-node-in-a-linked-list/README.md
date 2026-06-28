# 237. Delete Node in a Linked List

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/delete-node-in-a-linked-list/)

`Linked List`

## Approach

Accepted medium solution in cpp.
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
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    void deleteNode(ListNode* node) {
        node->val=node->next->val;
        ListNode* temp=node->next;
        node->next=node->next->next;
    }
};
```

---

**Runtime** 7 ms · **Memory** 12.3 MB

<sub>Synced by AILeetHub on 2026-06-28.</sub>
