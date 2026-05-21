class Solution {
public:
    int timeToBurnTree(TreeNode* root, int start) {
        unordered_map<TreeNode*, TreeNode*> parent;
        TreeNode* target = nullptr;
        queue<TreeNode*> q;
        q.push(root);
        while (!q.empty()) {
            TreeNode* node = q.front();
            q.pop();
            if (node->val == start) target = node;
            if (node->left) {
                parent[node->left] = node;
                q.push(node->left);
            }
            if (node->right) {
                parent[node->right] = node;
                q.push(node->right);
            }
        }
        if (!target) return 0;
        unordered_set<TreeNode*> burnt;
        queue<TreeNode*> bfs;
        bfs.push(target);
        burnt.insert(target);
        int minutes = -1;
        while (!bfs.empty()) {
            int sz = bfs.size();
            minutes++;
            while (sz--) {
                TreeNode* node = bfs.front();
                bfs.pop();
                if (node->left && !burnt.count(node->left)) {
                    burnt.insert(node->left);
                    bfs.push(node->left);
                }
                if (node->right && !burnt.count(node->right)) {
                    burnt.insert(node->right);
                    bfs.push(node->right);
                }
                auto it = parent.find(node);
                if (it != parent.end() && !burnt.count(it->second)) {
                    burnt.insert(it->second);
                    bfs.push(it->second);
                }
            }
        }
        return minutes;
    }
};