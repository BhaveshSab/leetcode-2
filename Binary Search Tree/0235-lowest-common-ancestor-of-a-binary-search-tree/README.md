# 235. Lowest Common Ancestor of a Binary Search Tree

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-search-tree/)

`Tree` · `Depth-First Search` · `Binary Search Tree` · `Binary Tree` · `Binary Lifting` · `Lowest Common Ancestor`

## Approach

Accepted medium solution in cpp.
Relevant topics: Tree, Depth-First Search, Binary Search Tree, Binary Tree, Binary Lifting, Lowest Common Ancestor.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        while (root) {
            if (p->val < root->val && q->val < root->val) root = root->left;
            else if (p->val > root->val && q->val > root->val) root = root->right;
            else return root;
        }
        return nullptr;
    }
};
```

---

**Runtime** 19 ms · **Memory** 47 MB

<sub>Synced by AILeetHub on 2026-09-17.</sub>
