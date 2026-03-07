class Solution {
    bool feasible(vector<int>& arr, int m, long long cap) {
        int students = 1;
        long long sum = 0;
        for (int pages : arr) {
            if (pages > cap) return false;
            if (sum + pages > cap) {
                students++;
                sum = pages;
            } else {
                sum += pages;
            }
        }
        return students <= m;
    }
public:
    int findPages(vector<int>& arr, int n, int m) {
        if (m > n) return -1;
        long long lo = *max_element(arr.begin(), arr.end());
        long long hi = accumulate(arr.begin(), arr.end(), 0LL);
        while (lo < hi) {
            long long mid = lo + (hi - lo) / 2;
            if (feasible(arr, m, mid)) hi = mid;
            else lo = mid + 1;
        }
        return (int)lo;
    }
};