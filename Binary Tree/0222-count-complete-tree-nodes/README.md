# 222. Count Complete Tree Nodes

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/count-complete-tree-nodes/)

`Binary Search` · `Bit Manipulation` · `Tree` · `Binary Tree`

## Approach

Accepted medium solution in cpp.
Relevant topics: Binary Search, Bit Manipulation, Tree, Binary Tree.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    int leftHeight(TreeNode* node) {
        int h = 0;
        while (node) {
            h++;
            node = node->left;
        }
        return h;
    }

    int rightHeight(TreeNode* node) {
        int h = 0;
        while (node) {
            h++;
            node = node->right;
        }
        return h;
    }
public:
    int countNodes(TreeNode* root) {
        if (!root) return 0;
        int lh = leftHeight(root), rh = rightHeight(root);
        if (lh == rh) return (1 << lh) - 1;
        return 1 + countNodes(root->left) + countNodes(root->right);
    }
};
```

---

**Runtime** 19 ms · **Memory** 47 MB

<sub>Synced by AILeetHub on 2026-09-13.</sub>
