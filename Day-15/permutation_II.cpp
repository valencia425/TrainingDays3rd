class Solution {
    void getAllpermutations(vector<int>& nums, vector<int>& output, vector<vector<int>>& finaloutput){

        if(nums.size()==0){
            finaloutput.push_back(output);
            return;

        }
        unordered_set<int> myset;
        for(int i=0;i<nums.size();i++){
            int curr_elem=nums[i];
            if(myset.find(curr_elem)== myset.end()){
                myset.insert(curr_elem);
                vector<int> nextInput=nums;
                nextInput.erase(nextInput.begin()+i);

                vector<int> nextOutput=output;
                nextOutput.push_back(curr_elem);

                getAllpermutations(nextInput, nextOutput, finaloutput);
        }
    }
}

public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>> finaloutput;
        vector<int> output;

        getAllpermutations(nums, output, finaloutput);
        return finaloutput;
    }
};