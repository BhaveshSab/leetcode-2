class Solution {
public:
    int solve(vector<int>& nums, int t, int index,vector<vector<int>>& dp){
        if (index < 0) {
            return t == 0 ? 1 : 0;
        }
        if(dp[index][t+2000]!=-1){return dp[index][t+2000];}
        int plus =   solve(nums,t+nums[index],index-1,dp);
        int neg =   solve(nums,t-nums[index],index-1,dp);
        return dp[index][t+2000] = plus + neg;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        vector<vector<int>>dp(n,vector<int>(5001,-1));
        return solve(nums, target, n - 1, dp);
    }
};