class Solution {
public:
    double fractionalKnapsack(vector<int>& val, vector<int>& wt, int capacity) {
        int n = val.size();
        vector<int> idx(n);
        iota(idx.begin(), idx.end(), 0);
        sort(idx.begin(), idx.end(), [&](int a, int b) {
            return (long long)val[a] * wt[b] > (long long)val[b] * wt[a];
        });
        double total = 0;
        int cap = capacity;
        for (int i : idx) {
            if (wt[i] <= cap) {
                total += val[i];
                cap -= wt[i];
            } else {
                total += (double)val[i] * cap / wt[i];
                break;
            }
        }
        return total;
    }
};