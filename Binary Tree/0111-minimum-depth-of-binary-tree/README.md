# 111. Minimum Depth of Binary Tree

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/minimum-depth-of-binary-tree/)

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
    int minDepth(TreeNode* root) {
       if(!root)
            return 0;
        if(root->left == NULL && root->right == NULL)
            return 1;
        int L = root->left != NULL ? minDepth(root->left) : INT_MAX;
        int R = root->right != NULL ? minDepth(root->right) : INT_MAX;
        return 1 + min(L, R); 
    }
};
```

---

**Runtime** 12 ms · **Memory** 146.7 MB

<sub>Synced by AILeetHub on 2026-07-07.</sub>
