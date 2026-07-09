class Solution {
    public:
        void allsubsets(vector<int>& nums, int idx, vector<int> output, vector<vector<int>>& finaloutput){

            if(idx==nums.size()){
                finaloutput.push_back(output);
                return;
            }
            output.push_back(nums[idx]);
            allsubsets(nums, idx+1, output, finaloutput);

            output.pop_back();
            allsubsets(nums, idx+1, output, finaloutput);
        }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> finaloutput;
        vector<int> output;
        allsubsets(nums, 0 ,output, finaloutput);
        return finaloutput;
    }
};