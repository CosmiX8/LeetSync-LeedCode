class Solution {
public:
    int myAtoi(string s) {

        int i = 0;
        int n = s.length();

        // Skip leading spaces
        while (i < n && s[i] == ' ') {
            i++;
        }

        // Determine sign
        int sign = 1;

        if (i < n && s[i] == '-') {
            sign = -1;
            i++;
        }
        else if (i < n && s[i] == '+') {
            i++;
        }

        int result = 0;

        // Read digits
        while (i < n && s[i] >= '0' && s[i] <= '9') {

            int digit = s[i] - '0';

            // Build negative numbers directly
            if (sign == -1) {

                if (result < INT_MIN / 10 ||
                    (result == INT_MIN / 10 && digit > 8)) {
                    return INT_MIN;
                }

                result = result * 10 - digit;
            }
            else {

                if (result > INT_MAX / 10 ||
                    (result == INT_MAX / 10 && digit > 7)) {
                    return INT_MAX;
                }

                result = result * 10 + digit;
            }

            i++;
        }

        return result;
    }
};
