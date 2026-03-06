class Solution {
public:
    vector<int> findTwoElement(vector<int>& arr) {
        long long n = arr.size();
        long long sum = n * (n + 1) / 2;
        long long sq = n * (n + 1) * (2 * n + 1) / 6;
        long long s = 0, q = 0;
        for (int x : arr) {
            s += x;
            q += (long long)x * x;
        }
        long long d1 = s - sum;
        long long d2 = (q - sq) / d1;
        long long rep = (d1 + d2) / 2;
        return {(int)rep, (int)(rep - d1)};
    }
};