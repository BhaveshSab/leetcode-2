class Solution {
public:
    int perfectSum(vector<int>& arr, int n, int sum) {
        const int MOD = 1e9 + 7;
        vector<int> dp(sum + 1, 0);
        dp[0] = 1;
        for (int x : arr) {
            for (int s = sum; s >= x; s--)
                dp[s] = (dp[s] + dp[s - x]) % MOD;
        }
        return dp[sum];
    }
};