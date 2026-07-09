class Solution {
public:
    void solve(vector<int>& candidates, int target, int index,
               vector<int>& output, vector<vector<int>>& ans) {

        // Base case
        if (target == 0) {
            ans.push_back(output);
            return;
        }

        for (int i = index; i < candidates.size(); i++) {

            // Skip duplicate elements
            if (i > index && candidates[i] == candidates[i - 1]) {
                continue;
            }

            // No need to continue if current element is greater than target
            if (candidates[i] > target) {
                break;
            }

            // Include current element
            output.push_back(candidates[i]);

            // Move to next index (cannot reuse the same element)
            solve(candidates, target - candidates[i], i + 1, output, ans);

            // Backtrack
            output.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {

        vector<vector<int>> ans;
        vector<int> output;

        // Sort to handle duplicates
        sort(candidates.begin(), candidates.end());

        solve(candidates, target, 0, output, ans);

        return ans;
    }
};