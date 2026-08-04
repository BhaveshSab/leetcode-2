# 285. Inorder Successor in BST

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/inorder-successor-in-bst/)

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
public:
    TreeNode* inorderSuccessor(TreeNode* root, TreeNode* p) {
        TreeNode* succ = nullptr;
        while (root) {
            if (root->val > p->val) {
                succ = root;
                root = root->left;
            } else {
                root = root->right;
            }
        }
        return succ;
    }
};
```

---

**Runtime** 27 ms · **Memory** 48 MB

<sub>Synced by AILeetHub on 2026-08-04.</sub>
