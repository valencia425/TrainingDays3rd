class Solution {
public:
    void dfs(Node* root, vector<int>& path, vector<vector<int>>& finaloutput) {

        if (root == NULL)
            return;

        path.push_back(root->data);

        if (root->left == NULL && root->right == NULL) {
            finaloutput.push_back(path);
            path.pop_back();
            return;
        }

        dfs(root->left, path, finaloutput);
        dfs(root->right, path, finaloutput);

        path.pop_back();
    }

    vector<vector<int>> Paths(Node* root) {
        vector<vector<int>> finaloutput;
        vector<int> path;

        dfs(root, path, finaloutput);

        return finaloutput;
    }
};
