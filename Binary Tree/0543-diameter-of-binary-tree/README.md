# 543. Diameter of Binary Tree

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/diameter-of-binary-tree/)

`Tree` · `Depth-First Search` · `Binary Tree` · `DP on Trees`

## Approach

Accepted easy solution in cpp.
Relevant topics: Tree, Depth-First Search, Binary Tree, DP on Trees.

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
    
    int maxDepth(TreeNode* root) {
 if(root==NULL){
    return 0;
 }

int leftNode= maxDepth(root->left);
        int rightNode= maxDepth(root->right);
        int height= max(leftNode, rightNode) + 1;
        return height;
    }
    
    int diameterOfBinaryTree(TreeNode* root) {
       if (root == NULL) {
        return 0;
    }

    int op1 = diameterOfBinaryTree(root->left);
    int op2 = diameterOfBinaryTree(root->right);
    int op3 = maxDepth(root->left) + maxDepth(root->right);

    int ans = max(op3, max(op1, op2));
    return ans; 
    }
};



```

---

**Runtime** 277 ms · **Memory** 24.1 MB

<sub>Synced by AILeetHub on 2026-01-05.</sub>
