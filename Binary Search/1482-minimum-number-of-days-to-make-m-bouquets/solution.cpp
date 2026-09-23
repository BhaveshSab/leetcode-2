class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        if ((long long)m * k > bloomDay.size()) return -1;
        int lo = *min_element(bloomDay.begin(), bloomDay.end());
        int hi = *max_element(bloomDay.begin(), bloomDay.end());
        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;
            int bouquets = 0, len = 0;
            for (int d : bloomDay) {
                if (d <= mid) len++;
                else {
                    bouquets += len / k;
                    len = 0;
                }
            }
            bouquets += len / k;
            if (bouquets >= m) hi = mid;
            else lo = mid + 1;
        }
        return lo;
    }
};