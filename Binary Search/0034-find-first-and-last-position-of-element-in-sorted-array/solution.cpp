class Solution {
    int bound(vector<int>& a, int t, bool first) {
        int lo = 0, hi = a.size() - 1, ans = -1;
        while (lo <= hi) {
            int mid = lo + (hi - lo) / 2;
            if (a[mid] == t) {
                ans = mid;
                if (first) hi = mid - 1;
                else lo = mid + 1;
            } else if (a[mid] < t) lo = mid + 1;
            else hi = mid - 1;
        }
        return ans;
    }
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        return {bound(nums, target, true), bound(nums, target, false)};
    }
};