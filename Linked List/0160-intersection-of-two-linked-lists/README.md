# 160. Intersection of Two Linked Lists

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/intersection-of-two-linked-lists/)

`Hash Table` · `Linked List` · `Two Pointers`

## Approach

Accepted easy solution in cpp.
Relevant topics: Hash Table, Linked List, Two Pointers.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    ListNode* getIntersectionNode(ListNode* headA, ListNode* headB) {
        ListNode *a = headA, *b = headB;
        while (a != b) {
            a = a ? a->next : headB;
            b = b ? b->next : headA;
        }
        return a;
    }
};
```

---

**Runtime** 35 ms · **Memory** 47 MB

<sub>Synced by AILeetHub on 2026-03-16.</sub>
