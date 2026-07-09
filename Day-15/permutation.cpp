class Solution {
public:
    void getAllPermutations(vector<int>& input, vector<int>& output,
                            vector<vector<int>>& finalOutput) {

        if (input.size() == 0) {
            finalOutput.push_back(output);
            return;
        }

        for (int i = 0; i < input.size(); i++) {

            int curr = input[i];

            // Create a new input without the current element
            vector<int> newInput;
            for (int j = 0; j < input.size(); j++) {
                if (j != i)
                    newInput.push_back(input[j]);
            }

            // Create a new output
            vector<int> newOutput = output;
            newOutput.push_back(curr);

            getAllPermutations(newInput, newOutput, finalOutput);
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {

        vector<vector<int>> finalOutput;
        vector<int> output;

        getAllPermutations(nums, output, finalOutput);

        return finalOutput;
    }
};