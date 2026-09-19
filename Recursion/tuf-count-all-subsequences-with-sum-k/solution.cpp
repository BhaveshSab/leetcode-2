class Solution {
    int dfs(vector<int>& nums, int i, int k) {
        if (i == nums.size()) return k == 0 ? 1 : 0;
        return dfs(nums, i + 1, k) + dfs(nums, i + 1, k - nums[i]);
    }
public:
    int countSubsequenceWithTargetSum(vector<int>& nums, int k) {
        return dfs(nums, 0, k);
    }
};