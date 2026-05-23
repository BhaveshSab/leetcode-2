class Solution {
public:
    int minCost(vector<int>& height) {
        int n = height.size();
        vector<int> dp(n, INT_MAX);
        dp[0] = 0;
        for (int i = 1; i < n; i++) {
            dp[i] = dp[i - 1] + abs(height[i] - height[i - 1]);
            if (i > 1) dp[i] = min(dp[i], dp[i - 2] + abs(height[i] - height[i - 2]));
        }
        return dp[n - 1];
    }
};