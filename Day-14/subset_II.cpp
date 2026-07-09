class Solution {
    void getAllSubsets(vector<int>& nums, int idx,
                       vector<int>& output,
                       vector<vector<int>>& finaloutput) {

        if (idx == nums.size()) {
            finaloutput.push_back(output);
            return;
        }

        // Include current element
        output.push_back(nums[idx]);
        getAllSubsets(nums, idx + 1, output, finaloutput);

        // Backtrack
        output.pop_back();

        // Skip duplicates
        int nextIdx = idx + 1;
        while (nextIdx < nums.size() && nums[nextIdx] == nums[idx]) {
            nextIdx++;
        }

        // Exclude current element and all its duplicates
        getAllSubsets(nums, nextIdx, output, finaloutput);
    }

public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> finaloutput;
        vector<int> output;

        sort(nums.begin(), nums.end());

        getAllSubsets(nums, 0, output, finaloutput);

        return finaloutput;
    }
};