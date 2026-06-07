class Solution {
    int atMost(vector<int>& a, int k) {
        unordered_map<int, int> cnt;
        int res = 0, l = 0;
        for (int r = 0; r < a.size(); r++) {
            cnt[a[r]]++;
            while ((int)cnt.size() > k) {
                if (--cnt[a[l]] == 0) cnt.erase(a[l]);
                l++;
            }
            res += r - l + 1;
        }
        return res;
    }
public:
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return atMost(nums, k) - atMost(nums, k - 1);
    }
};