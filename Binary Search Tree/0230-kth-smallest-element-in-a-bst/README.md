# 230. Kth Smallest Element in a BST

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/kth-smallest-element-in-a-bst/)

`Tree` · `Depth-First Search` · `Binary Search Tree` · `Binary Tree`

## Approach

Accepted medium solution in cpp.
Relevant topics: Tree, Depth-First Search, Binary Search Tree, Binary Tree.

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
    int kthSmallest(TreeNode* root, int &k) {
        if(root==NULL){
            return -1;
        }
       int lefta = kthSmallest(root->left, k);
       while(lefta != -1){
        return lefta;
       }
       k--;
        if(k == 0){
            return root->val;
        }
      int righta = kthSmallest(root->right,k); 
      return righta; 
    }
};
```

---

**Runtime** 0 ms · **Memory** 24.3 MB

<sub>Synced by AILeetHub on 2025-08-27.</sub>
