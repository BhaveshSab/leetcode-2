class Solution {
    long long power(long long base, int exp) {
        long long res = 1;
        for (int i = 0; i < exp; i++) {
            res *= base;
            if (res > 1000000000LL) return (long long)1e18;
        }
        return res;
    }
public:
    int nthRoot(int n, int m) {
        int lo = 1, hi = m;
        while (lo <= hi) {
            int mid = lo + (hi - lo) / 2;
            long long p = power(mid, n);
            if (p == m) return mid;
            if (p < m) lo = mid + 1;
            else hi = mid - 1;
        }
        return -1;
    }
};