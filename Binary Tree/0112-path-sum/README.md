# 112. Path Sum

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/path-sum/)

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
    bool solve(TreeNode* root,int targetSum ,int sum){
        if(root==NULL){
        return false;
      }
    
    sum = sum + root->val;
    if(root->left==NULL&&root->right==NULL){
        if(targetSum == sum){
            return true;
        }
        else{
            return false;
        }
    }
    int lefts=solve(root->left,targetSum,sum);
    int rights=solve(root->right,targetSum,sum);
    return lefts||rights;
    }    
    
    
    bool hasPathSum(TreeNode* root, int targetSum) {
      int sum=0;
      return solve(root,targetSum,sum);
    
    }
};
```

---

**Runtime** 0 ms · **Memory** 21.5 MB

<sub>Synced by AILeetHub on 2026-01-05.</sub>
