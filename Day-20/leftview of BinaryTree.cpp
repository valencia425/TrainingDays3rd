#include <vector>
#include <queue>

using namespace std;

struct Node {
    int data;
    Node *left;
    Node *right;
    Node(int value) : data(value), left(nullptr), right(nullptr) {}
};

class Solution {
  public:
    vector<int> leftView(Node *root) {
        vector<int> ans;

        if (root == NULL)
            return ans;

        queue<Node*> q;
        q.push(root);

        while (!q.empty()) {

            int size = q.size();

            for (int i = 0; i < size; i++) {

                Node* curr = q.front();
                q.pop();

                // First node of this level
                if (i == 0)
                    ans.push_back(curr->data);

                if (curr->left)
                    q.push(curr->left);

                if (curr->right)
                    q.push(curr->right);
            }
        }

        return ans;
    }
};