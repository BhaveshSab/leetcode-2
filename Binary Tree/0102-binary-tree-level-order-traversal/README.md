# 102. Binary Tree Level Order Traversal

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/binary-tree-level-order-traversal/)

`Tree` · `Breadth-First Search` · `Binary Tree`

## Approach

Accepted medium solution in cpp.
Relevant topics: Tree, Breadth-First Search, Binary Tree.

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
    vector<vector<int>> levelOrder(TreeNode* root) {
        
        if (root == NULL) {
            return {};
        }
        
        queue<TreeNode*> q;
	q.push(root);
	q.push(NULL);
    
	//asli traversal start krete h 
    vector<vector<int>>ans;
    vector<int>current;
	while(!q.empty()) {
		
        TreeNode* front = q.front();
		q.pop();

		if(front == NULL) {
			
            ans.push_back(current);
            

                current.clear();
			if(!q.empty()) {
				q.push(NULL);
			}
		}
		else {
			//valid node wala case
			current.push_back(front->val);

			if(front->left != NULL) {
				q.push(front->left);
			}
			if(front->right != NULL) {
				q.push(front->right);
			}
        
		}
    }
    return ans ;
	}
    
};
```

---

**Runtime** 2 ms · **Memory** 16.9 MB

<sub>Synced by AILeetHub on 2025-08-19.</sub>
