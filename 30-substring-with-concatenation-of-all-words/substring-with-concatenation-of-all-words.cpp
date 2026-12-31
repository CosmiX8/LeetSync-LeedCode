class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        vector<int> ans;

        int n = s.size();
        int wordLen = words[0].size();
        int wordCount = words.size();
        int totalLen = wordLen * wordCount;

        if (n < totalLen) {
            return ans;
        }

        // Store the required frequency of each word
        unordered_map<string, int> required;

        for (string word : words) {
            required[word]++;
        }

        // Try every possible starting offset
        for (int offset = 0; offset < wordLen; offset++) {
            unordered_map<string, int> seen;

            int left = offset;
            int count = 0;

            for (int right = offset;
                 right + wordLen <= n;
                 right += wordLen) {

                string word = s.substr(right, wordLen);

                // Word is not required: reset the window
                if (required.find(word) == required.end()) {
                    seen.clear();
                    count = 0;
                    left = right + wordLen;
                    continue;
                }

                seen[word]++;
                count++;

                // Too many occurrences of this word
                while (seen[word] > required[word]) {
                    string leftWord = s.substr(left, wordLen);

                    seen[leftWord]--;
                    count--;
                    left += wordLen;
                }

                // All required words are present
                if (count == wordCount) {
                    ans.push_back(left);

                    // Move left forward to search for overlaps
                    string leftWord = s.substr(left, wordLen);

                    seen[leftWord]--;
                    count--;
                    left += wordLen;
                }
            }
        }

        return ans;
    }
};