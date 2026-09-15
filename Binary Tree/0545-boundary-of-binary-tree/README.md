# 545. Boundary of Binary Tree

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/boundary-of-binary-tree/)

`Tree` · `Depth-First Search` · `Binary Tree`

## Approach

Accepted medium solution in cpp.
Relevant topics: Tree, Depth-First Search, Binary Tree.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    bool isLeaf(TreeNode* node) {
        return !node->left && !node->right;
    }

    void leftBoundary(TreeNode* node, vector<int>& res) {
        while (node) {
            if (!isLeaf(node)) res.push_back(node->val);
            node = node->left ? node->left : node->right;
        }
    }

    void leaves(TreeNode* node, vector<int>& res) {
        if (!node) return;
        if (isLeaf(node)) {
            res.push_back(node->val);
            return;
        }
        leaves(node->left, res);
        leaves(node->right, res);
    }

    void rightBoundary(TreeNode* node, vector<int>& res) {
        vector<int> tmp;
        while (node) {
            if (!isLeaf(node)) tmp.push_back(node->val);
            node = node->right ? node->right : node->left;
        }
        reverse(tmp.begin(), tmp.end());
        res.insert(res.end(), tmp.begin(), tmp.end());
    }
public:
    vector<int> boundaryOfBinaryTree(TreeNode* root) {
        vector<int> res;
        if (!root) return res;
        if (!isLeaf(root)) res.push_back(root->val);
        leftBoundary(root->left, res);
        leaves(root, res);
        rightBoundary(root->right, res);
        return res;
    }
};
```

---

**Runtime** 19 ms · **Memory** 49 MB

<sub>Synced by AILeetHub on 2026-09-15.</sub>
