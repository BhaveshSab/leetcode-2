# 173. Binary Search Tree Iterator

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/binary-search-tree-iterator/)

`Stack` · `Tree` · `Design` · `Binary Search Tree` · `Binary Tree` · `Iterator`

## Approach

Accepted medium solution in cpp.
Relevant topics: Stack, Tree, Design, Binary Search Tree, Binary Tree, Iterator.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class BSTIterator {
    stack<TreeNode*> st;

    void pushLeft(TreeNode* node) {
        while (node) {
            st.push(node);
            node = node->left;
        }
    }
public:
    BSTIterator(TreeNode* root) {
        pushLeft(root);
    }

    int next() {
        TreeNode* node = st.top();
        st.pop();
        pushLeft(node->right);
        return node->val;
    }

    bool hasNext() {
        return !st.empty();
    }
};
```

---

**Runtime** 23 ms · **Memory** 48 MB

<sub>Synced by AILeetHub on 2026-03-06.</sub>
