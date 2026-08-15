class Solution {
public:
    int matrixMedian(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        int lo = INT_MAX, hi = INT_MIN;
        for (auto& row : grid) {
            lo = min(lo, row[0]);
            hi = max(hi, row[n - 1]);
        }
        int need = (m * n) / 2 + 1;
        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;
            int cnt = 0;
            for (auto& row : grid)
                cnt += upper_bound(row.begin(), row.end(), mid) - row.begin();
            if (cnt >= need) hi = mid;
            else lo = mid + 1;
        }
        return lo;
    }
};