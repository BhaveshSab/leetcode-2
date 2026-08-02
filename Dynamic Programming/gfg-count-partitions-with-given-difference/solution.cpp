class Solution {
public:
    int countPartitions(vector<int>& arr, int d) {
        const int MOD = 1e9 + 7;
        int total = accumulate(arr.begin(), arr.end(), 0);
        if (total + d < 0 || (total + d) % 2) return 0;
        int target = (total + d) / 2;
        vector<int> dp(target + 1, 0);
        dp[0] = 1;
        for (int x : arr)
            for (int s = target; s >= x; s--)
                dp[s] = (dp[s] + dp[s - x]) % MOD;
        return dp[target];
    }
};