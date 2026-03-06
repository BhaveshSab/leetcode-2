class Solution {
public:
    int countPrimes(int n) {
        if (n < 3) return 0;
        vector<bool> comp(n, false);
        int cnt = 0;
        for (int i = 2; i < n; i++) {
            if (comp[i]) continue;
            cnt++;
            if ((long long)i * i < n)
                for (long long j = (long long)i * i; j < n; j += i) comp[j] = true;
        }
        return cnt;
    }
};