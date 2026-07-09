class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int counter = 0;
    int max_ones = 0;
    int n = nums.size();

    for(int i = 0; i < n; i++) {
        if(nums[i] == 1) {
            counter++;
            max_ones = max(max_ones, counter);
        }
        else {
            counter = 0;
        }
    }

    return max_ones;
        }
        
    
};