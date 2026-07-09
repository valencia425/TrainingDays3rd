class Solution {
  public:
   
    pair<int, int> countOddEven(vector<int> &arr) {
        // your code here
        int even =0;
        int odd=0;
        int n=arr.size();
        cin>>n;
        
        for(int i=1;i<=n;i++){
            if(i%2==0)
             even++;   
            else
                odd++;
            
        }
        pair{even,odd};
    }
};