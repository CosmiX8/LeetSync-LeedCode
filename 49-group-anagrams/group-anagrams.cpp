class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        unordered_map<string, vector<string>> mp;

        for (string word : strs) {

            // Create a sorted version of the word
            string key = word;
            sort(key.begin(), key.end());

            // Group words with the same sorted key
            mp[key].push_back(word);
        }

        // Convert map values into the answer
        vector<vector<string>> answer;

        for (auto& entry : mp) {
            answer.push_back(entry.second);
        }

        return answer;
    }
};
