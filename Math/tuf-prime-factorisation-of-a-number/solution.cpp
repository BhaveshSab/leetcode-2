class Solution {
public:
    vector<int> primeFactors(int n) {
        vector<int> spf(n + 1);
        for (int i = 0; i <= n; i++) spf[i] = i;
        for (int i = 2; (long long)i * i <= n; i++) {
            if (spf[i] != i) continue;
            for (long long j = (long long)i * i; j <= n; j += i)
                if (spf[j] == j) spf[j] = i;
        }
        vector<int> res;
        while (n > 1) {
            res.push_back(spf[n]);
            n /= spf[n];
        }
        return res;
    }
};