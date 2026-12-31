class Solution {
public:
    string countAndSay(int n) {
        string result = "1";

        for (int i = 2; i <= n; i++) {
            string next = "";

            int j = 0;

            while (j < result.size()) {
                char digit = result[j];
                int count = 0;

                // Count consecutive identical digits
                while (j < result.size() && result[j] == digit) {
                    count++;
                    j++;
                }

                // Append count followed by the digit
                next += to_string(count);
                next += digit;
            }

            result = next;
        }

        return result;
    }
};
