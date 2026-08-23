class Solution {
public:
    int unboundedKnapsack(int n, int w, vector<int>& profit, vector<int>& weight) {
        vector<int> dp(w + 1, 0);
        for (int cap = 1; cap <= w; cap++)
            for (int i = 0; i < n; i++)
                if (weight[i] <= cap)
                    dp[cap] = max(dp[cap], dp[cap - weight[i]] + profit[i]);
        return dp[w];
    }
};