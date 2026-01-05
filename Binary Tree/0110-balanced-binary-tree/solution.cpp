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
   
   
   
    bool isBalanced(TreeNode* root) {
        if(root==NULL){
            return true;
        }
        int leftn = maxDepth(root->left);
        int rightn = maxDepth(root->right);
        bool diff =  abs(leftn - rightn)<=1;
        bool leftsub = isBalanced(root->left);
        bool rightsub = isBalanced(root->right);
        if(diff&&leftsub&&rightsub){
            return true;
        }
        else{
            return false;
        }
    }
};