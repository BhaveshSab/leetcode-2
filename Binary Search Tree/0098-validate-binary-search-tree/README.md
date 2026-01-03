# 98. Validate Binary Search Tree

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/validate-binary-search-tree/)

`Tree` · `Depth-First Search` · `Binary Search Tree` · `Binary Tree`

## Approach

Accepted medium solution in cpp.
Relevant topics: Tree, Depth-First Search, Binary Search Tree, Binary Tree.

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
    bool solve(TreeNode* root, long long int lowerBound, long long int upperBound){
        if(root == NULL){
            return true;
        }

        bool cond1 = (root->val > lowerBound);
        bool cond2 = (root->val < upperBound);
        bool LS = solve(root->left, lowerBound, root->val);
        bool RS = solve(root->right, root->val, upperBound);

        if(cond1 && cond2 && LS && RS){
            return true;
        }
        else{
            return false;
        }
    }

    bool isValidBST(TreeNode* root) {
        long long int lowerBound = -2147483657;
        long long int upperBound = 2147483657;

        bool ans = solve(root, lowerBound, upperBound);
        return ans;
    }
};

```

---

**Runtime** 0 ms · **Memory** 21.9 MB

<sub>Synced by AILeetHub on 2026-01-03.</sub>
