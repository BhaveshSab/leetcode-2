# 617. Merge Two Binary Trees

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/merge-two-binary-trees/)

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
    TreeNode* solve(TreeNode* root1, TreeNode* root2){
        if (root1 == nullptr && root2 == nullptr) {
    return nullptr;
}
        if (root1 == nullptr) {
            return root2;
        }
        if (root2 == nullptr) {
            return root1;
        }
        
           TreeNode* merge = new TreeNode(root1->val + root2->val);
        
        
       merge->left = solve(root1->left,root2->left);
       merge->right = solve(root1->right,root2->right);
        return merge;    
    }
    
    TreeNode* mergeTrees(TreeNode* root1, TreeNode* root2) {

          return solve(root1,root2);
          
           
    }
};
```

---

**Runtime** 0 ms · **Memory** 33.5 MB

<sub>Synced by AILeetHub on 2026-07-07.</sub>
