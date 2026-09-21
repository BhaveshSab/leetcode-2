# Pre, Post, Inorder in one traversal

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on takeUForward](https://takeuforward.org/practice/dsa/pre,-post,-inorder-in-one-traversal)

`Binary Tree` · `Tree`

## Approach

Accepted easy solution in cpp.
Relevant topics: Binary Tree, Tree.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    void dfs(TreeNode* node, vector<int>& pre, vector<int>& in, vector<int>& post) {
        if (!node) return;
        pre.push_back(node->val);
        dfs(node->left, pre, in, post);
        in.push_back(node->val);
        dfs(node->right, pre, in, post);
        post.push_back(node->val);
    }
public:
    vector<vector<int>> treeTraversal(TreeNode* root) {
        vector<int> pre, in, post;
        dfs(root, pre, in, post);
        return {in, pre, post};
    }
};
```

---

<sub>Synced by AILeetHub on 2026-09-21.</sub>
