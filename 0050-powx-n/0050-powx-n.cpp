class Solution {
public:
    double myPow(double x, int n) {
        long long power = n;
        bool isNegative = power < 0;

        if(isNegative) {
            power = -power;
        }

        double ans = 1.0;

        while(power > 0) {
            if(power % 2 == 1) {
                ans *= x;
            }

            x *= x;
            power /= 2;
        }

        if(isNegative) {
            ans = 1.0 / ans;
        }

        return ans;
    }
};