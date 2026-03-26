class Solution {
public:
    vector<int> getFloorAndCeil(vector<int> nums, int x) {
        int floorVal = -1, ceilVal = -1;
        int lo = 0, hi = nums.size() - 1;
        while (lo <= hi) {
            int mid = lo + (hi - lo) / 2;
            if (nums[mid] <= x) {
                floorVal = nums[mid];
                lo = mid + 1;
            } else {
                hi = mid - 1;
            }
        }
        lo = 0;
        hi = nums.size() - 1;
        while (lo <= hi) {
            int mid = lo + (hi - lo) / 2;
            if (nums[mid] >= x) {
                ceilVal = nums[mid];
                hi = mid - 1;
            } else {
                lo = mid + 1;
            }
        }
        return {floorVal, ceilVal};
    }
};