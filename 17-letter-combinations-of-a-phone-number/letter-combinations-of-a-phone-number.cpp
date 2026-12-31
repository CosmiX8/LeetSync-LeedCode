class Solution {
public:

    vector<string> ans;

    vector<string> mapping = {
        "",     // 0
        "",     // 1
        "abc",  // 2
        "def",  // 3
        "ghi",  // 4
        "jkl",  // 5
        "mno",  // 6
        "pqrs", // 7
        "tuv",  // 8
        "wxyz"  // 9
    };

    void backtrack(string &digits, int index, string &path) {

        // Base case: all digits processed
        if (index == digits.size()) {
            ans.push_back(path);
            return;
        }

        // Get letters for current digit
        string letters = mapping[digits[index] - '0'];

        // Try every possible letter
        for (char ch : letters) {

            // Choose
            path.push_back(ch);

            // Explore next digit
            backtrack(digits, index + 1, path);

            // Undo choice (backtrack)
            path.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {

        if (digits.empty()) {
            return {};
        }

        string path = "";

        backtrack(digits, 0, path);

        return ans;
    }
};
