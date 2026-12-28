class Solution {
   public:
    double power(double x, long long n) {
        if (n == 1) return x;
        if (n == 0) return 1;
        double half;
        if (n % 2 == 0) {
            half = power(x, n / 2);
            return half * half;
        } else {
            half = power(x, n / 2);
            return half * half * x;
        }
    }
    double myPow(double x, int n) {
        if (x == 0) return 0;
        if (n == 0) return 1;
        double val;
        long long num = n;
        if (num < 0) {
            num = -num;
            val = power(x, num);
            return 1 / val;
        } else {
            val = power(x, num);
        }
        return val;
    }
};
