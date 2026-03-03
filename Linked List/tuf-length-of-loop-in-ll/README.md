# Length of loop in LL

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on takeUForward](https://takeuforward.org/practice/dsa/length-of-loop-in-ll?category=faqs--medium&source=strivers-a2z-dsa-sheet)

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
    int countNodesinLoop(struct Node* head) {
        Node *slow = head, *fast = head;
        while (fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast) {
                int len = 1;
                for (Node* cur = slow->next; cur != slow; cur = cur->next) len++;
                return len;
            }
        }
        return 0;
    }
};
```

---

<sub>Synced by AILeetHub on 2026-03-03.</sub>
