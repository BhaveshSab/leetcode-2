class Solution {
public:
    vector<int> topView(Node* root) {
        vector<int> res;
        if (!root) return res;
        map<int, int> firstAt;
        queue<pair<Node*, int>> q;
        q.push({root, 0});
        while (!q.empty()) {
            auto [node, col] = q.front();
            q.pop();
            if (!firstAt.count(col)) firstAt[col] = node->data;
            if (node->left) q.push({node->left, col - 1});
            if (node->right) q.push({node->right, col + 1});
        }
        for (auto& p : firstAt) res.push_back(p.second);
        return res;
    }
};