# Find Pairs with Given Sum in Doubly Linked List

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/find-pairs-with-given-sum-in-doubly-linked-list/1)

`Linked List` · `Two Pointers`

## Approach

Accepted easy solution in cpp.
Relevant topics: Linked List, Two Pointers.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<pair<int, int>> findPairsWithGivenSum(Node* head, int target) {
        vector<pair<int, int>> res;
        Node* left = head;
        Node* right = head;
        while (right->next) right = right->next;
        while (left && right && left != right && left->prev != right) {
            int sum = left->data + right->data;
            if (sum == target) {
                res.push_back({left->data, right->data});
                left = left->next;
                right = right->prev;
            } else if (sum < target) {
                left = left->next;
            } else {
                right = right->prev;
            }
        }
        return res;
    }
};
```

---

<sub>Synced by AILeetHub on 2026-09-12.</sub>
