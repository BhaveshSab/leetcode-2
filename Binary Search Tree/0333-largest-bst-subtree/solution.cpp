class Solution {
    int best = 0;

    struct Info {
        bool ok;
        int size;
        long long mn, mx;
    };

    Info dfs(TreeNode* node) {
        if (!node) return {true, 0, LLONG_MAX, LLONG_MIN};
        Info L = dfs(node->left);
        Info R = dfs(node->right);
        if (L.ok && R.ok && L.mx < node->val && node->val < R.mn) {
            int sz = L.size + R.size + 1;
            best = max(best, sz);
            return {true, sz, min(L.mn, (long long)node->val), max(R.mx, (long long)node->val)};
        }
        return {false, 0, 0, 0};
    }
public:
    int largestBSTSubtree(TreeNode* root) {
        best = 0;
        dfs(root);
        return best;
    }
};