class Solution {
public:
    long long solve(vector<int>& bt) {
        sort(bt.begin(), bt.end());
        long long time = 0, wait = 0;
        for (int t : bt) {
            wait += time;
            time += t;
        }
        return wait / bt.size();
    }
};