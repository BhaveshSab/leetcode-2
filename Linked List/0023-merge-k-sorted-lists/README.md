# 23. Merge k Sorted Lists

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/merge-k-sorted-lists/)

`Linked List` · `Divide and Conquer` · `Heap (Priority Queue)` · `Merge Sort`

## Approach

Accepted hard solution in cpp.
Relevant topics: Linked List, Divide and Conquer, Heap (Priority Queue), Merge Sort.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        auto cmp = [](ListNode* a, ListNode* b) { return a->val > b->val; };
        priority_queue<ListNode*, vector<ListNode*>, decltype(cmp)> pq(cmp);
        for (auto l : lists)
            if (l) pq.push(l);
        ListNode dummy(0);
        ListNode* tail = &dummy;
        while (!pq.empty()) {
            ListNode* node = pq.top();
            pq.pop();
            tail->next = node;
            tail = node;
            if (node->next) pq.push(node->next);
        }
        return dummy.next;
    }
};
```

---

**Runtime** 15 ms · **Memory** 47 MB

<sub>Synced by AILeetHub on 2026-03-05.</sub>
