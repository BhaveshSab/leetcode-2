# 226. Invert Binary Tree

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/invert-binary-tree/)

`Tree` · `Depth-First Search` · `Breadth-First Search` · `Binary Tree`

## Approach

Accepted easy solution in cpp.
Relevant topics: Tree, Depth-First Search, Breadth-First Search, Binary Tree.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    TreeNode* invert(TreeNode* root){
        if(root==nullptr) return nullptr;
       swap(root->left,root->right);
       invert(root->left);
       invert(root->right);
       return root;
    }
    TreeNode* invertTree(TreeNode* root) {
        return invert(root);
    }
};
```

---

**Runtime** 0 ms · **Memory** 12.5 MB

<sub>Synced by AILeetHub on 2026-07-04.</sub>
