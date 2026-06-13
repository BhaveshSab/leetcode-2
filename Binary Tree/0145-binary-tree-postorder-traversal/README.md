# 145. Binary Tree Postorder Traversal

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/binary-tree-postorder-traversal/)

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
    void postOrderTraversal(TreeNode* root,vector<int>& temp){
    if(root == NULL) return ;
    postOrderTraversal(root->left,temp);
    postOrderTraversal(root->right,temp);
     temp.push_back(root->val);
     
}

    
    
    vector<int> postorderTraversal(TreeNode* root) {
     vector<int>temp;
     postOrderTraversal(root,temp);  
     return temp;
    }
};
```

---

**Runtime** 0 ms · **Memory** 11.1 MB

<sub>Synced by AILeetHub on 2026-06-13.</sub>
