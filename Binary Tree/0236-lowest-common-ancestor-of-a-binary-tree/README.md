# 236. Lowest Common Ancestor of a Binary Tree

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree/)

`Tree` · `Depth-First Search` · `Binary Tree` · `Binary Lifting` · `Lowest Common Ancestor`

## Approach

Accepted medium solution in cpp.
Relevant topics: Tree, Depth-First Search, Binary Tree, Binary Lifting, Lowest Common Ancestor.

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
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

    
   class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(root == NULL){
            return NULL;
        }
        if(root->val == p->val){
            return p;
        }
        if(root->val == q->val){
            return q;
        }

        TreeNode* leftAns = lowestCommonAncestor(root->left, p, q);
        TreeNode* rightAns = lowestCommonAncestor(root->right, p, q);

        if(leftAns == NULL && rightAns == NULL) return NULL;
        else if(leftAns != NULL && rightAns == NULL) return leftAns;
        else if(leftAns == NULL && rightAns != NULL) return rightAns;
        else return root;
    }
};


```

---

**Runtime** 13 ms · **Memory** 17.5 MB

<sub>Synced by AILeetHub on 2026-01-05.</sub>
