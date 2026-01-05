# 105. Construct Binary Tree from Preorder and Inorder Traversal

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/construct-binary-tree-from-preorder-and-inorder-traversal/)

`Array` · `Hash Table` · `Divide and Conquer` · `Tree` · `Binary Tree`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Hash Table, Divide and Conquer, Tree, Binary Tree.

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
   map<int,int>mp;
   void mapping(vector<int>& inorder,int size){
    for(int i=0;i<size;i++){
        mp[inorder[i]]=i;
    }
   }
   TreeNode* constructTree(vector<int>& preorder, vector<int>& inorder,int& preindex,int instart,int inend,int size){
    
    if(preindex >= size||instart>inend){
        return NULL;
    }
    int element = preorder[preindex];
        int position = mp[element];
        preindex++;
     TreeNode* root =  new TreeNode(element);
      root->left=  constructTree(preorder, inorder, preindex, instart, position-1,size);
       root->right= constructTree( preorder,  inorder, preindex, position+1, inend,size);
       return root;
   }
   
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
     int preindex=0;
     int instart=0;
     int inend=inorder.size()-1;
     int size= inorder.size();
     mapping(inorder,size);
     return constructTree(preorder,  inorder, preindex,instart,inend,size);

    }
};
```

---

**Runtime** 3 ms · **Memory** 28.8 MB

<sub>Synced by AILeetHub on 2026-01-05.</sub>
