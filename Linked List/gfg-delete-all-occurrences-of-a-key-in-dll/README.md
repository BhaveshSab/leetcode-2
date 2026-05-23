# Delete all occurrences of a key in DLL

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/delete-all-occurrences-of-a-given-key-in-a-doubly-linked-list/1)

`Linked List`

## Approach

Accepted medium solution in cpp.
Relevant topics: Linked List.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    void deleteAllOccurOfX(struct Node** head_ref, int x) {
        Node* cur = *head_ref;
        while (cur) {
            Node* nxt = cur->next;
            if (cur->data == x) {
                if (cur->prev) cur->prev->next = cur->next;
                else *head_ref = cur->next;
                if (cur->next) cur->next->prev = cur->prev;
                delete cur;
            }
            cur = nxt;
        }
    }
};
```

---

<sub>Synced by AILeetHub on 2026-05-23.</sub>
