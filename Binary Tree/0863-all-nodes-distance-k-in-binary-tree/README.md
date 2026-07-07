# 863. All Nodes Distance K in Binary Tree

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/all-nodes-distance-k-in-binary-tree/)

`Hash Table` · `Tree` · `Depth-First Search` · `Breadth-First Search` · `Binary Tree`

## Approach

Accepted medium solution in cpp.
Relevant topics: Hash Table, Tree, Depth-First Search, Breadth-First Search, Binary Tree.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    unordered_map<TreeNode*, TreeNode*> mp;
    vector<int> ans;

    void inorder(TreeNode* root) {
        if (!root)
            return;
        if (root->left) {
            mp[root->left] = root;
            inorder(root->left);
        }
        if (root->right) {
            mp[root->right] = root;
            inorder(root->right);
        }
    }

    void solve(TreeNode* target, int k) {
        queue<TreeNode*> q;
        q.push(target);
        unordered_set<int> vis;
        vis.insert(target->val);

        int curr_level = 0;

        while (!q.empty()) {
            if (curr_level == k)
                break;

            int n = q.size();
            for (int i = 0; i < n; i++) {
                TreeNode* curr = q.front();
                q.pop();

                if (curr->left && !vis.count(curr->left->val)) {
                    q.push(curr->left);
                    vis.insert(curr->left->val);
                }
                if (curr->right && !vis.count(curr->right->val)) {
                    q.push(curr->right);
                    vis.insert(curr->right->val);
                }
                if (mp.count(curr) && !vis.count(mp[curr]->val)) {
                    q.push(mp[curr]);
                    vis.insert(mp[curr]->val);
                }
            }
            curr_level++;
        }

        while (!q.empty()) {
            ans.push_back(q.front()->val);
            q.pop();
        }
    }

    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        ans.clear();
        mp.clear();

        if (!root)
            return ans;

        inorder(root);
        solve(target, k);

        return ans;
    }
};
```

---

**Runtime** 9 ms · **Memory** 15.3 MB

<sub>Synced by AILeetHub on 2026-07-07.</sub>
