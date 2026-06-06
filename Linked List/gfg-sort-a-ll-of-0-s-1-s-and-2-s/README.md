# Sort a Linked List of 0's 1's and 2's

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/given-a-linked-list-of-0s-1s-and-2s-sort-it/1)

`Linked List` · `Sorting`

## Approach

Accepted medium solution in cpp.
Relevant topics: Linked List, Sorting.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    Node* segregate(Node* head) {
        int cnt[3] = {0, 0, 0};
        for (Node* cur = head; cur; cur = cur->next) cnt[cur->data]++;
        Node* cur = head;
        for (int v = 0; v < 3; v++) {
            while (cnt[v]-- > 0) {
                cur->data = v;
                cur = cur->next;
            }
        }
        return head;
    }
};
```

---

<sub>Synced by AILeetHub on 2026-06-06.</sub>
