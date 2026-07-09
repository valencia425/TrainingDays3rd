class Solution {
    void solve(Node* root, vector<int>& output){
        if(root == NULL) return;
        
        solve(root -> left, output);
        output.push_back(root -> data);
        solve(root -> right, output);
    }
  public:
    vector<int> inOrder(Node* root) {
        vector<int> output;
        solve(root, output);
        return output;
        // coinde here
    
    }
};