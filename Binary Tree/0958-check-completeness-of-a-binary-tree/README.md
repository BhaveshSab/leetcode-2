# 958. Check Completeness of a Binary Tree

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/check-completeness-of-a-binary-tree/)

`Tree` · `Breadth-First Search` · `Binary Tree`

## Approach

Accepted medium solution in cpp.
Relevant topics: Tree, Breadth-First Search, Binary Tree.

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
    bool isCompleteTree(TreeNode* root) {
        queue<TreeNode*>q;
        q.push(root);
        bool Nullcheck= false;
        
        while(!q.empty()){
        TreeNode*front=q.front();
        q.pop();
        if(front==NULL){
            Nullcheck=true;
        
        }
        else
        {
           if(Nullcheck==true){
            return false;
           }
            q.push(front->left);
            q.push(front->right);
        }
        }  
        return Nullcheck;
    }

};
```

---

**Runtime** 0 ms · **Memory** 13.7 MB

<sub>Synced by AILeetHub on 2025-10-17.</sub>
