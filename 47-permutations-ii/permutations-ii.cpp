class Solution {
public:
    vector<vector<int>> answer;

    void backtrack(vector<int>& nums,
                   vector<int>& current,
                   vector<bool>& used) {

        // Complete permutation found
        if (current.size() == nums.size()) {
            answer.push_back(current);
            return;
        }

        for (int i = 0; i < nums.size(); i++) {

            // Skip numbers already used
            if (used[i]) {
                continue;
            }

            // Skip duplicate choices at the same level
            if (i > 0 &&
                nums[i] == nums[i - 1] &&
                !used[i - 1]) {
                continue;
            }

            // Choose
            used[i] = true;
            current.push_back(nums[i]);

            // Explore
            backtrack(nums, current, used);

            // Undo choice
            current.pop_back();
            used[i] = false;
        }
    }

    vector<vector<int>> permuteUnique(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        vector<int> current;
        vector<bool> used(nums.size(), false);

        answer.clear();

        backtrack(nums, current, used);

        return answer;
    }
};
