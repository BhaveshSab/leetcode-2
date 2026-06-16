class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        if (!root) return {};
        
        vector<vector<int>> result;
        queue<TreeNode*> q;
        q.push(root);
        bool leftToRight = true;
        
        while (!q.empty()) {
            int size = q.size();
            deque<int> levelNodes; 
            
            for (int i = 0; i < size; ++i) {
                TreeNode* node = q.front();
                q.pop();
                
                
                if (leftToRight) {
                    levelNodes.push_back(node->val);
                } else {
                    levelNodes.push_front(node->val);
                }
                
                if (node->left) q.push(node->left);
                if (node->right) q.push(node->right);
            }
            
           
            result.push_back(vector<int>(levelNodes.begin(), levelNodes.end()));
            leftToRight = !leftToRight; 
        }
        
        return result;
    }
};