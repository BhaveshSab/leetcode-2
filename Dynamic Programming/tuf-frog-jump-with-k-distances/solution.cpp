class Solution {
public:
    int minimizeCost(int n, int k, vector<int>& height) {
        vector<int> dp(n, INT_MAX);
        dp[0] = 0;
        for (int i = 1; i < n; i++)
            for (int j = 1; j <= k && i - j >= 0; j++)
                dp[i] = min(dp[i], dp[i - j] + abs(height[i] - height[i - j]));
        return dp[n - 1];
    }
};