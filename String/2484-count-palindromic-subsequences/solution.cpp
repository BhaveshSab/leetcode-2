class Solution {
public:
    int countPalindromes(string s) {
        const int MOD = 1e9 + 7;
        int n = s.size();
        long long ans = 0;
        for (int i = 0; i < n; i++) {
            long long cnt[10] = {}, sumPos[10] = {};
            long long inner3 = 0;
            for (int j = i + 1; j < n; j++) {
                int c = s[j] - '0';
                if (s[i] == s[j]) ans = (ans + inner3) % MOD;
                inner3 = (inner3 + cnt[c] * (j - 1) - sumPos[c]) % MOD;
                cnt[c]++;
                sumPos[c] += j;
            }
        }
        return (int)((ans % MOD + MOD) % MOD);
    }
};