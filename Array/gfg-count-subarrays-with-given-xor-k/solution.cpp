class Solution {
public:
    long long subarrayXor(vector<int>& arr, int k) {
        unordered_map<int, int> cnt;
        cnt[0] = 1;
        int xr = 0;
        long long res = 0;
        for (int x : arr) {
            xr ^= x;
            auto it = cnt.find(xr ^ k);
            if (it != cnt.end()) res += it->second;
            cnt[xr]++;
        }
        return res;
    }
};