class Solution {
public:
    void reverseString(vector<char>& s) {
        int n=size(s);
        int str=0;
        // int start=0;
        int end=n-1;
        while (str<=end){
            char temp=s[end];
            s[end]=s[str];
            s[str]=temp;
            str++;
            end--;
        }
        
    }
};