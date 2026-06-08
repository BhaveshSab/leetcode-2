class Solution {
    bool dfs(vector<int>& nums, int i, int k) {
        if (k == 0) return true;
        if (i == nums.size()) return false;
        return dfs(nums, i + 1, k) || dfs(nums, i + 1, k - nums[i]);
    }
public:
    bool checkSubsequenceSum(vector<int>& nums, int k) {
        return dfs(nums, 0, k);
    }
};