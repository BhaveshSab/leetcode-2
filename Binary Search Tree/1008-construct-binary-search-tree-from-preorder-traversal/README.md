# 1008. Construct Binary Search Tree from Preorder Traversal

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/construct-binary-search-tree-from-preorder-traversal/)

`Array` · `Stack` · `Tree` · `Binary Search Tree` · `Monotonic Stack` · `Binary Tree`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Stack, Tree, Binary Search Tree, Monotonic Stack, Binary Tree.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    int idx = 0;

    TreeNode* build(vector<int>& pre, int bound) {
        if (idx >= pre.size() || pre[idx] > bound) return nullptr;
        TreeNode* node = new TreeNode(pre[idx++]);
        node->left = build(pre, node->val);
        node->right = build(pre, bound);
        return node;
    }
public:
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        idx = 0;
        return build(preorder, INT_MAX);
    }
};
```

---

**Runtime** 0 ms · **Memory** 44 MB

<sub>Synced by AILeetHub on 2026-03-01.</sub>
