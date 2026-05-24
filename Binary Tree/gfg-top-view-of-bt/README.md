# Top View of BT

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/top-view-of-binary-tree/1)

`Binary Tree` · `Tree` · `Breadth-First Search`

## Approach

Accepted medium solution in cpp.
Relevant topics: Binary Tree, Tree, Breadth-First Search.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<int> topView(Node* root) {
        vector<int> res;
        if (!root) return res;
        map<int, int> firstAt;
        queue<pair<Node*, int>> q;
        q.push({root, 0});
        while (!q.empty()) {
            auto [node, col] = q.front();
            q.pop();
            if (!firstAt.count(col)) firstAt[col] = node->data;
            if (node->left) q.push({node->left, col - 1});
            if (node->right) q.push({node->right, col + 1});
        }
        for (auto& p : firstAt) res.push_back(p.second);
        return res;
    }
};
```

---

<sub>Synced by AILeetHub on 2026-05-24.</sub>
