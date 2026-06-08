# 701. Insert into a Binary Search Tree

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/insert-into-a-binary-search-tree/)

`Tree` · `Binary Search Tree` · `Binary Tree`

## Approach

Accepted medium solution in cpp.
Relevant topics: Tree, Binary Search Tree, Binary Tree.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        if (!root) return new TreeNode(val);
        TreeNode* cur = root;
        while (true) {
            if (val < cur->val) {
                if (cur->left) cur = cur->left;
                else {
                    cur->left = new TreeNode(val);
                    break;
                }
            } else {
                if (cur->right) cur = cur->right;
                else {
                    cur->right = new TreeNode(val);
                    break;
                }
            }
        }
        return root;
    }
};
```

---

**Runtime** 23 ms · **Memory** 48 MB

<sub>Synced by AILeetHub on 2026-06-08.</sub>
