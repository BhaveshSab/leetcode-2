# 124. Binary Tree Maximum Path Sum

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/binary-tree-maximum-path-sum/)

`Dynamic Programming` · `Tree` · `Depth-First Search` · `Binary Tree` · `DP on Trees`

## Approach

Accepted hard solution in cpp.
Relevant topics: Dynamic Programming, Tree, Depth-First Search, Binary Tree, DP on Trees.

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
    int maxsum(TreeNode* root,int& maxi){
        if(root==NULL){return 0;}
        
        int lefts = max(0,maxsum(root->left,maxi));
        int rights = max(0,maxsum(root->right,maxi));
    maxi = max(lefts+rights+root->val,maxi);
    return  max(lefts,rights)+root->val;
        
    }
    
    int maxPathSum(TreeNode* root) {
        int maxi = INT_MIN;
        maxsum(root,maxi);
        return maxi;
    }
};
```

---

**Runtime** 0 ms · **Memory** 28 MB

<sub>Synced by AILeetHub on 2026-06-13.</sub>
