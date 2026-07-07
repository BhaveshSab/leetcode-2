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
    int width(TreeNode* root){
        if (!root) return 0;
        queue<pair<TreeNode*, long long >> q;
        long long maxwid =0;
        q.push({root,0});
        int n = q.size();
        while(!q.empty()){
            int n = q.size();
          long long l = q.front().second;
           long long r = q.back().second;
           maxwid = max(r-l+1,maxwid);
           long long min_idx = l;
            while(n--){
                 TreeNode*curr=q.front().first;
                 long long idx = q.front().second-min_idx;
            q.pop();
            if(curr->left){
                q.push({curr->left,2*idx+1});
            }
    if(curr->right){
                q.push({curr->right,2*idx+2});
            }
            }
        }
    return maxwid;
    }
    
    int widthOfBinaryTree(TreeNode* root) {
        return width(root);
    }
};