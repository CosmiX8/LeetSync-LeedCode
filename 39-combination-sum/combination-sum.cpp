class Solution {
public:
    vector<vector<int>> result;
    vector<int> current;

    void backtrack(vector<int>& candidates, int target, int start) {

        // Found a valid combination
        if (target == 0) {
            result.push_back(current);
            return;
        }

        for (int i = start; i < candidates.size(); i++) {

            // No need to continue if candidate is too large
            if (candidates[i] > target) {
                continue;
            }

            // Choose
            current.push_back(candidates[i]);

            // Explore (same index allows reuse)
            backtrack(candidates, target - candidates[i], i);

            // Undo choice
            current.pop_back();
        }
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        result.clear();
        current.clear();

        sort(candidates.begin(), candidates.end());

        backtrack(candidates, target, 0);

        return result;
    }
};
