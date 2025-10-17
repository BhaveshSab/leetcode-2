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
    bool isCompleteTree(TreeNode* root) {
        queue<TreeNode*>q;
        q.push(root);
        bool Nullcheck= false;
        
        while(!q.empty()){
        TreeNode*front=q.front();
        q.pop();
        if(front==NULL){
            Nullcheck=true;
        
        }
        else
        {
           if(Nullcheck==true){
            return false;
           }
            q.push(front->left);
            q.push(front->right);
        }
        }  
        return Nullcheck;
    }

};