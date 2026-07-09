class Solution {
    int height(TreeNode* root){
        if(root==NULL) return 0;
        int leftheight=height(root->left);
        int rightheight=height(root->right);
        return 1 + max(leftheight, rightheight);
    }
public:
    int diameterOfBinaryTree(TreeNode* root) {
        if(root==NULL) return 0;
        int leftheight=height(root->left);
        int rightheight=height(root->right);
        int opt1=leftheight+rightheight;
        int opt2=diameterOfBinaryTree(root->left);
        int opt3=diameterOfBinaryTree(root->right);

        return max(opt1, max(opt2, opt3));

        
    }
};
    