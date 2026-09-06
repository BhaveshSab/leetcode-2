# Remove duplicates from sorted DLL

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/remove-duplicates-from-a-sorted-doubly-linked-list/1)

`Linked List`

## Approach

Accepted easy solution in cpp.
Relevant topics: Linked List.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    Node* removeDuplicates(Node* head) {
        Node* cur = head;
        while (cur && cur->next) {
            if (cur->data == cur->next->data) {
                Node* dup = cur->next;
                cur->next = dup->next;
                if (dup->next) dup->next->prev = cur;
                delete dup;
            } else {
                cur = cur->next;
            }
        }
        return head;
    }
};
```

---

<sub>Synced by AILeetHub on 2026-09-06.</sub>
