# 653. Two Sum IV - Input is a BST

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/two-sum-iv-input-is-a-bst/)

`Hash Table` · `Two Pointers` · `Tree` · `Depth-First Search` · `Breadth-First Search` · `Binary Search Tree` · `Binary Tree`

## Approach

Accepted easy solution in cpp.
Relevant topics: Hash Table, Two Pointers, Tree, Depth-First Search, Breadth-First Search, Binary Search Tree, Binary Tree.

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
    
    void inorder(TreeNode* root,vector<int>&arr){
        if(root==NULL){
            return;
        }
        inorder(root->left,arr);
        arr.push_back(root->val);
        inorder(root->right,arr);
    }
    
    bool ans = false;
    bool findTarget(TreeNode* root, int k) {
        vector<int>arr;
        inorder(root,arr);
        int s= 0;
        int e= arr.size()-1;
        while(s<e){
            if(arr[s]+arr[e]==k){
                ans = true;
                return ans;
            }
            if(arr[s]+arr[e]<k){
                s++;
            }
            if(arr[s]+arr[e]>k){
                e--;
            }
        }
        return ans;
        
        
    }
    
};
```

---

**Runtime** 0 ms · **Memory** 37.3 MB

<sub>Synced by AILeetHub on 2025-08-30.</sub>
