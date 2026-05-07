# Convert Array to Doubly Linked List

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/create-a-doubly-linked-list-from-a-given-array/1)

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
    Node* constructDLL(vector<int>& arr) {
        if (arr.empty()) return nullptr;
        Node* head = new Node(arr[0]);
        Node* cur = head;
        for (int i = 1; i < arr.size(); i++) {
            Node* node = new Node(arr[i]);
            node->prev = cur;
            cur->next = node;
            cur = node;
        }
        return head;
    }
};
```

---

<sub>Synced by AILeetHub on 2026-05-07.</sub>
