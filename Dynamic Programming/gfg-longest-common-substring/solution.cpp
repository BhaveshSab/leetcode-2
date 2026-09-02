class Solution {
public:
    int longestCommonSubstr(string& s1, string& s2) {
        int n = s1.size(), m = s2.size(), best = 0;
        vector<int> dp(m + 1, 0);
        for (int i = 1; i <= n; i++) {
            for (int j = m; j >= 1; j--) {
                if (s1[i - 1] == s2[j - 1]) {
                    dp[j] = dp[j - 1] + 1;
                    best = max(best, dp[j]);
                } else {
                    dp[j] = 0;
                }
            }
        }
        return best;
    }
};