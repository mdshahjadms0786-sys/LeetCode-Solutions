class Solution {
public:
    int divide(int dividend, int divisor) {
        if (dividend == INT_MIN && divisor == -1) return INT_MAX;   // overflow case

        bool neg = (dividend < 0) != (divisor < 0);
        long long a = llabs((long long)dividend);
        long long b = llabs((long long)divisor);
        long long res = 0;

        while (a >= b) {
            long long temp = b, mul = 1;
            while (a >= (temp << 1)) {   // jitna ho sake double karo
                temp <<= 1;
                mul <<= 1;
            }
            a -= temp;
            res += mul;
        }
        return neg ? -res : res;
    }
};