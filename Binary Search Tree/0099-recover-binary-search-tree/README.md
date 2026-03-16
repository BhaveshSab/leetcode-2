# 99. Recover Binary Search Tree

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/recover-binary-search-tree/)

`Tree` · `Depth-First Search` · `Binary Search Tree` · `Binary Tree`

## Approach

Accepted medium solution in cpp.
Relevant topics: Tree, Depth-First Search, Binary Search Tree, Binary Tree.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    TreeNode *first = nullptr, *second = nullptr, *prev = nullptr;

    void inorder(TreeNode* node) {
        if (!node) return;
        inorder(node->left);
        if (prev && prev->val > node->val) {
            if (!first) first = prev;
            second = node;
        }
        prev = node;
        inorder(node->right);
    }
public:
    void recoverTree(TreeNode* root) {
        inorder(root);
        swap(first->val, second->val);
    }
};
```

---

**Runtime** 35 ms · **Memory** 58 MB

<sub>Synced by AILeetHub on 2026-03-16.</sub>
