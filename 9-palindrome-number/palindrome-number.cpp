class Solution {
public:
    bool isPalindrome(int x) {

        // Negative numbers cannot be palindromes
        // Numbers ending in 0 cannot be palindromes
        // unless the number itself is 0
        if (x < 0 || (x % 10 == 0 && x != 0)) {
            return false;
        }

        int reversedHalf = 0;

        while (x > reversedHalf) {
            int digit = x % 10;

            reversedHalf = reversedHalf * 10 + digit;

            x /= 10;
        }

        // Even number of digits OR odd number of digits
        return (x == reversedHalf ||
                x == reversedHalf / 10);
    }
};
