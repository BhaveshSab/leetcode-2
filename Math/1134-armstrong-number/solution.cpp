class Solution {
public:
    bool isArmstrong(int n) {
        int digits = 0;
        for (int t = n; t > 0; t /= 10) digits++;
        long long sum = 0;
        for (int t = n; t > 0; t /= 10) {
            int d = t % 10;
            long long p = 1;
            for (int i = 0; i < digits; i++) p *= d;
            sum += p;
        }
        return sum == n;
    }
};