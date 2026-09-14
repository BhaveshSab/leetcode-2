class Solution {
    void dfs(vector<int>& arr, int i, int sum, vector<int>& res) {
        if (i == arr.size()) {
            res.push_back(sum);
            return;
        }
        dfs(arr, i + 1, sum, res);
        dfs(arr, i + 1, sum + arr[i], res);
    }
public:
    vector<int> subsetSums(vector<int> arr, int n) {
        vector<int> res;
        dfs(arr, 0, 0, res);
        return res;
    }
};