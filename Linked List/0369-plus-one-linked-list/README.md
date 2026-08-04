# 369. Plus One Linked List

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/plus-one-linked-list/)

`Linked List` · `Math`

## Approach

Accepted medium solution in cpp.
Relevant topics: Linked List, Math.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    ListNode* plusOne(ListNode* head) {
        ListNode* notNine = nullptr;
        for (ListNode* cur = head; cur; cur = cur->next)
            if (cur->val != 9) notNine = cur;
        if (!notNine) return new ListNode(1, head);
        notNine->val++;
        for (ListNode* cur = notNine->next; cur; cur = cur->next) cur->val = 0;
        return head;
    }
};
```

---

**Runtime** 3 ms · **Memory** 43 MB

<sub>Synced by AILeetHub on 2026-08-04.</sub>
