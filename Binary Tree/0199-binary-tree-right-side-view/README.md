# 199. Binary Tree Right Side View

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/binary-tree-right-side-view/)

`Tree` · `Depth-First Search` · `Breadth-First Search` · `Binary Tree`

## Approach

Accepted medium solution in cpp.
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
    vector<int> rightSideView(TreeNode* root) {
        vector<int> ans;
        solve(root, 0, ans);
        return ans;
    }
    void solve(TreeNode* root, int level, vector<int>& ans) {
      
        if (root == nullptr) {
            return;
        }
         if (level == ans.size()) {
            ans.push_back(root->val);
        }
        solve(root->right, level + 1, ans);
        solve(root->left, level + 1, ans);
    }
};
```

---

**Runtime** 0 ms · **Memory** 14.8 MB

<sub>Synced by AILeetHub on 2025-08-30.</sub>
