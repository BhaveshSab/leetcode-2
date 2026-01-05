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
    
    int maxDepth(TreeNode* root) {
 if(root==NULL){
    return 0;
 }

int leftNode= maxDepth(root->left);
        int rightNode= maxDepth(root->right);
        int height= max(leftNode, rightNode) + 1;
        return height;
    }
    
    int diameterOfBinaryTree(TreeNode* root) {
       if (root == NULL) {
        return 0;
    }

    int op1 = diameterOfBinaryTree(root->left);
    int op2 = diameterOfBinaryTree(root->right);
    int op3 = maxDepth(root->left) + maxDepth(root->right);

    int ans = max(op3, max(op1, op2));
    return ans; 
    }
};


