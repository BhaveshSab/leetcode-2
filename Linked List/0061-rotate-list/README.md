# 61. Rotate List

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/rotate-list/)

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
    ListNode* rotateRight(ListNode* head, int k) {
        if (!head || !head->next || k == 0) return head;
        int len = 1;
        ListNode* tail = head;
        while (tail->next) {
            tail = tail->next;
            len++;
        }
        tail->next = head;
        k %= len;
        int steps = len - k;
        ListNode* newTail = head;
        for (int i = 1; i < steps; i++) newTail = newTail->next;
        ListNode* newHead = newTail->next;
        newTail->next = nullptr;
        return newHead;
    }
};
```

---

**Runtime** 7 ms · **Memory** 44 MB

<sub>Synced by AILeetHub on 2026-09-22.</sub>
