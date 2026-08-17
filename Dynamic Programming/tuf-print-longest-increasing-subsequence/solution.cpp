class Solution {
public:
    vector<int> printingLongestIncreasingSubsequence(vector<int> arr, int n) {
        vector<int> dp(n, 1), parent(n, -1);
        int best = 0;
        for (int i = 1; i < n; i++) {
            for (int j = 0; j < i; j++) {
                if (arr[j] < arr[i] && dp[j] + 1 > dp[i]) {
                    dp[i] = dp[j] + 1;
                    parent[i] = j;
                }
            }
            if (dp[i] > dp[best]) best = i;
        }
        vector<int> seq;
        for (int i = best; i != -1; i = parent[i]) seq.push_back(arr[i]);
        reverse(seq.begin(), seq.end());
        return seq;
    }
};