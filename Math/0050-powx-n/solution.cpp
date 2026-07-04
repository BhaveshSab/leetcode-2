class Solution {
public:
    double fastPower(double x, long long n) {
 
    if (n == 0) {
        return  1;
    }

    double halfPower = fastPower(x, n / 2);

    if (n % 2 == 0) {
        return  (halfPower * halfPower);
    } 
 
    else {
        return  (x * halfPower * halfPower);
    }
}
    
    double myPow(double x, int n) {
        long long N = n;
        if (N < 0) {
            x = 1 / x;
            N = -N;
        }
        return fastPower(x,N);
    }
};