# 144. Binary Tree Preorder Traversal

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/binary-tree-preorder-traversal/)

`Stack` · `Tree` · `Depth-First Search` · `Binary Tree`

## Approach

Accepted easy solution in cpp.
Relevant topics: Stack, Tree, Depth-First Search, Binary Tree.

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
    void preOrderTraversal(TreeNode* root,vector<int>& temp){
    if(root == NULL) return ;
    temp.push_back(root->val);
    preOrderTraversal(root->left,temp);
    preOrderTraversal(root->right,temp);
     
     
}
    
    vector<int> preorderTraversal(TreeNode* root) {
       vector<int>temp;
     preOrderTraversal(root,temp);  
     return temp; 
    }
};
```

---

**Runtime** 0 ms · **Memory** 10.8 MB

<sub>Synced by AILeetHub on 2026-06-13.</sub>
