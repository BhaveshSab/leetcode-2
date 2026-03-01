class Solution {
    int idx = 0;

    TreeNode* build(vector<int>& pre, int bound) {
        if (idx >= pre.size() || pre[idx] > bound) return nullptr;
        TreeNode* node = new TreeNode(pre[idx++]);
        node->left = build(pre, node->val);
        node->right = build(pre, bound);
        return node;
    }
public:
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        idx = 0;
        return build(preorder, INT_MAX);
    }
};