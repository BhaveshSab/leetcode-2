class Solution {
public:
    long long maxSubarraySum(int arr[], int n) {
        long long best = arr[0], cur = arr[0];
        for (int i = 1; i < n; i++) {
            cur = max((long long)arr[i], cur + arr[i]);
            best = max(best, cur);
        }
        return best;
    }
};