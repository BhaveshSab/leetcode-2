# 100. Same Tree

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/same-tree/)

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
    bool samet(TreeNode* p, TreeNode* q){
        if(p==NULL||q==NULL){
            return p==q;
        }
       if (p->val != q->val) {
        return false;
    }
      bool left = samet(p->left,q->left);
      bool right = samet(p->right,q->right);
      return left&&right;
    }
    
    bool isSameTree(TreeNode* p, TreeNode* q) {
        return samet(p,q);
    }
};
```

---

**Runtime** 0 ms · **Memory** 12.9 MB

<sub>Synced by AILeetHub on 2026-06-13.</sub>
