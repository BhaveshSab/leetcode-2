# 101. Symmetric Tree

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/symmetric-tree/)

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
    TreeNode* cloneTree(TreeNode* root) {
        if (root == nullptr) return nullptr;

        TreeNode* newNode = new TreeNode(root->val);
 
        newNode->left = cloneTree(root->left);
        newNode->right = cloneTree(root->right);
        
        return newNode;
    }
    TreeNode* invert(TreeNode* root){
        if(root==nullptr) return nullptr;
       swap(root->left,root->right);
       invert(root->left);
       invert(root->right);
       return root;
    }
    bool same(TreeNode* p, TreeNode* q){
        if(p==NULL||q==NULL){
            return p==q;
        }
       if (p->val != q->val) {
        return false;
    }
      bool left = same(p->left,q->left);
      bool right = same(p->right,q->right);
      return left&&right;
    }
    
    
    bool isSymmetric(TreeNode* root) {
       TreeNode* clonedTree = cloneTree(root);
   
        TreeNode* invertedClone = invert(clonedTree);
        return same(root,invertedClone);
    }
};
```

---

**Runtime** 5 ms · **Memory** 19.7 MB

<sub>Synced by AILeetHub on 2026-07-04.</sub>
