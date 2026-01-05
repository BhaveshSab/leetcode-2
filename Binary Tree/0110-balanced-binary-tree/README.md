# 110. Balanced Binary Tree

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/balanced-binary-tree/)

`Tree` · `Depth-First Search` · `Binary Tree`

## Approach

Accepted easy solution in cpp.
Relevant topics: Tree, Depth-First Search, Binary Tree.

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
   
   
   
    bool isBalanced(TreeNode* root) {
        if(root==NULL){
            return true;
        }
        int leftn = maxDepth(root->left);
        int rightn = maxDepth(root->right);
        bool diff =  abs(leftn - rightn)<=1;
        bool leftsub = isBalanced(root->left);
        bool rightsub = isBalanced(root->right);
        if(diff&&leftsub&&rightsub){
            return true;
        }
        else{
            return false;
        }
    }
};
```

---

**Runtime** 73 ms · **Memory** 23.4 MB

<sub>Synced by AILeetHub on 2026-01-05.</sub>
