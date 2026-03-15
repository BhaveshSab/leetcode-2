class Solution {
public:
    int countSquares(vector<vector<int>>& matrix) {
        int m = matrix.size(), n = matrix[0].size(), total = 0;
        vector<int> dp(n + 1, 0);
        for (int i = 1; i <= m; i++) {
            int diag = 0;
            for (int j = 1; j <= n; j++) {
                int tmp = dp[j];
                if (matrix[i - 1][j - 1] == 1) {
                    dp[j] = min({dp[j], dp[j - 1], diag}) + 1;
                    total += dp[j];
                } else {
                    dp[j] = 0;
                }
                diag = tmp;
            }
        }
        return total;
    }
};