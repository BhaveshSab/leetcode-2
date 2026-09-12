# Children Sum Property in Binary Tree

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/children-sum-parent/1)

`Binary Tree` · `Tree`

## Approach

Accepted medium solution in cpp.
Relevant topics: Binary Tree, Tree.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int isSumProperty(Node* root) {
        if (!root) return 1;
        if (!root->left && !root->right) return 1;
        int sum = 0;
        if (root->left) sum += root->left->data;
        if (root->right) sum += root->right->data;
        if (sum != root->data) return 0;
        return isSumProperty(root->left) && isSumProperty(root->right);
    }
};
```

---

<sub>Synced by AILeetHub on 2026-09-12.</sub>
