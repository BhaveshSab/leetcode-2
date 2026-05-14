class Solution {
public:
    int maxLen(vector<int>& arr) {
        unordered_map<int, int> first;
        first[0] = -1;
        int sum = 0, best = 0;
        for (int i = 0; i < arr.size(); i++) {
            sum += arr[i];
            auto it = first.find(sum);
            if (it != first.end()) best = max(best, i - it->second);
            else first[sum] = i;
        }
        return best;
    }
};