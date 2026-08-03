class Solution {
public:
    bool checkPerfectNumber(int num) {
        if (num <= 1) return false;
        int sum = 1;
        for (int d = 2; (long long)d * d <= num; d++) {
            if (num % d == 0) {
                sum += d;
                if (d != num / d) sum += num / d;
            }
        }
        return sum == num;
    }
};