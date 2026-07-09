class Solution {
    void getAllpermutations(string& input, string& output, vector<string>& finaloutput){
        if(input.length()==0){
            finaloutput.push_back(output);
            return;
        }
        for(int i=0;i<input.size();i++){
            char curr_char=input[i];
            string new_input=input.substr(0,i)+input.substr(i+1);
            string new_output=output+curr_char;
            getAllpermutations(new_input, new_output, finaloutput);
            
        }
    }
    public:
      vector<string> permutation(string s){
          
          vector<string> finaloutput;
          string output="";
          getAllpermutations(s,output,finaloutput);
          sort(finaloutput.begin(), finaloutput.end());
          return finaloutput;
      }

};