class Solution {
public:
    int maximumPoints(vector<vector<int>>& arr, int n) {
        array<int, 3> prev = {arr[0][0], arr[0][1], arr[0][2]};
        for (int i = 1; i < n; i++) {
            array<int, 3> cur;
            for (int t = 0; t < 3; t++) {
                int best = 0;
                for (int p = 0; p < 3; p++)
                    if (p != t) best = max(best, prev[p]);
                cur[t] = best + arr[i][t];
            }
            prev = cur;
        }
        return max({prev[0], prev[1], prev[2]});
    }
};