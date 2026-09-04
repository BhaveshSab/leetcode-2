# 114. Flatten Binary Tree to Linked List

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/flatten-binary-tree-to-linked-list/)

`Linked List` · `Stack` · `Tree` · `Depth-First Search` · `Binary Tree`

## Approach

Accepted medium solution in cpp.
Relevant topics: Linked List, Stack, Tree, Depth-First Search, Binary Tree.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    void flatten(TreeNode* root) {
        TreeNode* cur = root;
        while (cur) {
            if (cur->left) {
                TreeNode* rightmost = cur->left;
                while (rightmost->right) rightmost = rightmost->right;
                rightmost->right = cur->right;
                cur->right = cur->left;
                cur->left = nullptr;
            }
            cur = cur->right;
        }
    }
};
```

---

**Runtime** 7 ms · **Memory** 44 MB

<sub>Synced by AILeetHub on 2026-09-04.</sub>
