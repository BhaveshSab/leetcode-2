# 2095. Delete the Middle Node of a Linked List

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/delete-the-middle-node-of-a-linked-list/)

`Linked List` · `Two Pointers`

## Approach

Accepted medium solution in cpp.
Relevant topics: Linked List, Two Pointers.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    ListNode* deleteMiddle(ListNode* head) {
        if (!head->next) return nullptr;
        ListNode *slow = head, *fast = head, *prev = nullptr;
        while (fast && fast->next) {
            prev = slow;
            slow = slow->next;
            fast = fast->next->next;
        }
        prev->next = slow->next;
        return head;
    }
};
```

---

**Runtime** 632 ms · **Memory** 299 MB

<sub>Synced by AILeetHub on 2026-09-22.</sub>
