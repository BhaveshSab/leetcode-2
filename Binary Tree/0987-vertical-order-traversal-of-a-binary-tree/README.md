# 987. Vertical Order Traversal of a Binary Tree

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/vertical-order-traversal-of-a-binary-tree/)

`Hash Table` · `Tree` · `Depth-First Search` · `Breadth-First Search` · `Sorting` · `Binary Tree`

## Approach

Accepted hard solution in cpp.
Relevant topics: Hash Table, Tree, Depth-First Search, Breadth-First Search, Sorting, Binary Tree.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {
       
        map<int, map<int, multiset<int>>> nodes;
 
        queue<pair<TreeNode*, pair<int, int>>> q;
        
        if (root) q.push({root, {0, 0}});
        
        while (!q.empty()) {
            auto current = q.front();
            q.pop();
            
            TreeNode* node = current.first;
            int col = current.second.first;
            int row = current.second.second;
  
            nodes[col][row].insert(node->val);
 
            if (node->left) q.push({node->left, {col - 1, row + 1}});
            if (node->right) q.push({node->right, {col + 1, row + 1}});
        }

        vector<vector<int>> ans;
        for (auto& colMap : nodes) {
            vector<int> columnNodes;
            for (auto& rowMap : colMap.second) {
                columnNodes.insert(columnNodes.end(), rowMap.second.begin(), rowMap.second.end());
            }
            ans.push_back(columnNodes);
        }
        
        return ans;
    }
};
```

---

**Runtime** 0 ms · **Memory** 15.8 MB

<sub>Synced by AILeetHub on 2026-06-16.</sub>
