class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int hold = -prices[0], sold = 0, rest = 0;
        for (int i = 1; i < prices.size(); i++) {
            int p = prices[i];
            int newSold = hold + p;
            hold = max(hold, rest - p);
            rest = max(rest, sold);
            sold = newSold;
        }
        return max(sold, rest);
    }
};