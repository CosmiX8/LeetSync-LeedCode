class Solution {
public:
    int divide(int dividend, int divisor) {
        // Handle integer overflow
        if (dividend == INT_MIN && divisor == -1) {
            return INT_MAX;
        }

        // Use long long to safely handle INT_MIN
        long long a = abs((long long)dividend);
        long long b = abs((long long)divisor);

        // Determine the sign of the answer
        bool negative = (dividend < 0) != (divisor < 0);

        long long quotient = 0;

        // Try powers of 2 from largest to smallest
        for (int i = 31; i >= 0; i--) {
            if (a >= (b << i)) {
                a -= (b << i);
                quotient += (1LL << i);
            }
        }

        if (negative) {
            quotient = -quotient;
        }

        return (int)quotient;
    }
};