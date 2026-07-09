class Solution {
    vector<string> mappings={"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
    void getAllcombinations(string& digits, int idx, string output, vector<string>& finaloutput){

        if(idx==digits.length()){
            finaloutput.push_back(output);
            return;
        }
        string letters=mappings[digits[idx]-'0'];
        for(int i=0;i<letters.length();i++){
            char curr=letters[i];
            getAllcombinations(digits, idx + 1,output + curr, finaloutput);
        }

    }
public:
    vector<string> letterCombinations(string digits) {
        vector<string> finaloutput;
        string output= "";
        getAllcombinations(digits, 0 , output, finaloutput);
        return finaloutput;



    }
};