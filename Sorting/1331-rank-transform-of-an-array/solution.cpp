class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        vector<int> sorted = arr;
        sort(sorted.begin(), sorted.end());
        sorted.erase(unique(sorted.begin(), sorted.end()), sorted.end());
        vector<int> res;
        for (int x : arr)
            res.push_back(lower_bound(sorted.begin(), sorted.end(), x) - sorted.begin() + 1);
        return res;
    }
};