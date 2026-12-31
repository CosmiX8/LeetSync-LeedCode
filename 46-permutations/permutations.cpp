class Solution {
public:
    vector<vector<int>> answer;

    void backtrack(vector<int>& nums,
                   vector<int>& current,
                   vector<bool>& used) {

        // If the permutation is complete
        if (current.size() == nums.size()) {
            answer.push_back(current);
            return;
        }

        // Try every unused number
        for (int i = 0; i < nums.size(); i++) {

            if (used[i]) {
                continue;
            }

            // Choose
            used[i] = true;
            current.push_back(nums[i]);

            // Explore
            backtrack(nums, current, used);

            // Undo the choice
            current.pop_back();
            used[i] = false;
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<int> current;
        vector<bool> used(nums.size(), false);

        answer.clear();

        backtrack(nums, current, used);

        return answer;
    }
};
