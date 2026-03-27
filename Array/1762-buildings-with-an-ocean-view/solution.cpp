class Solution {
public:
    vector<int> findBuildings(vector<int>& heights) {
        vector<int> res;
        int maxRight = 0;
        for (int i = heights.size() - 1; i >= 0; i--) {
            if (heights[i] > maxRight) {
                res.push_back(i);
                maxRight = heights[i];
            }
        }
        reverse(res.begin(), res.end());
        return res;
    }
};