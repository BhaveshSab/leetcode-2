# 113. Path Sum II

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/path-sum-ii/)

`Backtracking` · `Tree` · `Depth-First Search` · `Binary Tree`

## Approach

Accepted medium solution in cpp.
Relevant topics: Backtracking, Tree, Depth-First Search, Binary Tree.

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
   void solve(TreeNode* root,int targetSum ,int sum,vector<int>temp,vector<vector<int>>&ans){
        if(root==NULL){
        return ;
      }
    
    sum = sum + root->val;
    temp.push_back(root->val);
    if(root->left==NULL&&root->right==NULL){
        if(targetSum == sum){
            ans.push_back(temp);
        }
        else{
           return ;
        }
    }
    solve(root->left,targetSum,sum,temp,ans);
    solve(root->right,targetSum,sum,temp,ans);
    
    } 
   
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<int>temp;
        vector<vector<int>>ans;
        int sum=0;
        solve(root, targetSum,sum,temp,ans);
return ans;    
    }
};
```

---

**Runtime** 19 ms · **Memory** 39.3 MB

<sub>Synced by AILeetHub on 2026-01-05.</sub>
