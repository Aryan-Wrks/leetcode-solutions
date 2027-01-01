class Solution {
public:
    double myPow(double x, int n) {
        long long power = n;
        long double base = x;        // higher precision
        if (power < 0) {
            base = 1 / base;
            power = -power;
        }

        long double result = 1.0;
        while (power > 0) {
            if (power & 1)
                result *= base;
            base *= base;
            power >>= 1;
        }
        return result;
    }
};