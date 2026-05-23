class Solution {
public:
    vector<int> floorCeilOfBST(TreeNode* root, int key) {
        int floorVal = -1, ceilVal = -1;
        TreeNode* cur = root;
        while (cur) {
            if (cur->val == key) {
                floorVal = ceilVal = cur->val;
                break;
            }
            if (cur->val < key) {
                floorVal = cur->val;
                cur = cur->right;
            } else {
                ceilVal = cur->val;
                cur = cur->left;
            }
        }
        return {floorVal, ceilVal};
    }
};