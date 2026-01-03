# 94. Binary Tree Inorder Traversal

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/binary-tree-inorder-traversal/)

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
    void inordertrav(TreeNode* root,vector<int>& result){
        if(root == NULL) return;
        inordertrav(root->left,result);
result.push_back(root->val);
inordertrav(root->right,result);

    }
    
    
    vector<int> inorderTraversal(TreeNode* root) {
       
vector<int>inorder;
inordertrav(root,inorder);
return inorder;
    }
};
```

---

**Runtime** 0 ms · **Memory** 10.7 MB

<sub>Synced by AILeetHub on 2026-01-03.</sub>
