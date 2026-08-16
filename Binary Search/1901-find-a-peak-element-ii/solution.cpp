class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int lo = 0, hi = mat.size() - 1;
        while (lo <= hi) {
            int mid = lo + (hi - lo) / 2;
            int j = max_element(mat[mid].begin(), mat[mid].end()) - mat[mid].begin();
            bool up = mid > 0 && mat[mid - 1][j] > mat[mid][j];
            bool down = mid + 1 < mat.size() && mat[mid + 1][j] > mat[mid][j];
            if (!up && !down) return {mid, j};
            if (up) hi = mid - 1;
            else lo = mid + 1;
        }
        return {-1, -1};
    }
};