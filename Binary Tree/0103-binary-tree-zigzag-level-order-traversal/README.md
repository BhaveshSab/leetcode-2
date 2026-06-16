# 103. Binary Tree Zigzag Level Order Traversal

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/binary-tree-zigzag-level-order-traversal/)

`Tree` · `Breadth-First Search` · `Binary Tree`

## Approach

Accepted medium solution in cpp.
Relevant topics: Tree, Breadth-First Search, Binary Tree.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        if (!root) return {};
        
        vector<vector<int>> result;
        queue<TreeNode*> q;
        q.push(root);
        bool leftToRight = true;
        
        while (!q.empty()) {
            int size = q.size();
            deque<int> levelNodes; 
            
            for (int i = 0; i < size; ++i) {
                TreeNode* node = q.front();
                q.pop();
                
                
                if (leftToRight) {
                    levelNodes.push_back(node->val);
                } else {
                    levelNodes.push_front(node->val);
                }
                
                if (node->left) q.push(node->left);
                if (node->right) q.push(node->right);
            }
            
           
            result.push_back(vector<int>(levelNodes.begin(), levelNodes.end()));
            leftToRight = !leftToRight; 
        }
        
        return result;
    }
};
```

---

**Runtime** 2 ms · **Memory** 15.5 MB

<sub>Synced by AILeetHub on 2026-06-16.</sub>
