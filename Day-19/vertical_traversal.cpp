#include <vector>
#include <map>
#include <queue>

using namespace std;

struct Node {
    int data;
    Node *left;
    Node *right;
    Node(int val = 0)
        : data(val), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    vector<vector<int>> verticalOrder(Node *root) {

        vector<vector<int>> ans;

        if (root == NULL)
            return ans;

        map<int, vector<int>> mp;
        queue<pair<Node*, int>> q;

        q.push({root, 0});

        while (!q.empty()) {

            Node* curr = q.front().first;
            int hd = q.front().second;
            q.pop();

            mp[hd].push_back(curr->data);

            if (curr->left)
                q.push({curr->left, hd - 1});

            if (curr->right)
                q.push({curr->right, hd + 1});
        }

        for (auto &it : mp) {
            ans.push_back(it.second);
        }

        return ans;
    }
};