class Solution {
    void dfs(TreeNode* node, vector<int>& pre, vector<int>& in, vector<int>& post) {
        if (!node) return;
        pre.push_back(node->val);
        dfs(node->left, pre, in, post);
        in.push_back(node->val);
        dfs(node->right, pre, in, post);
        post.push_back(node->val);
    }
public:
    vector<vector<int>> treeTraversal(TreeNode* root) {
        vector<int> pre, in, post;
        dfs(root, pre, in, post);
        return {in, pre, post};
    }
};