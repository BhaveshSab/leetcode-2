# 700. Search in a Binary Search Tree

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/search-in-a-binary-search-tree/)

`Tree` · `Binary Search Tree` · `Binary Tree`

## Approach

Accepted easy solution in cpp.
Relevant topics: Tree, Binary Search Tree, Binary Tree.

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
 TreeNode* searchBST(TreeNode* root, int val) {
       if (root == NULL || root->val == val) {
            return root;
        }

        
        if (val < root->val) {
            return searchBST(root->left, val);
        }
        
        
        return searchBST(root->right, val);

    }
};
```

---

**Runtime** 0 ms · **Memory** 35.6 MB

<sub>Synced by AILeetHub on 2026-01-09.</sub>
