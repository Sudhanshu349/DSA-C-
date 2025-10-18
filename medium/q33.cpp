//Flatten binary tree to linked list(eleminate left subtree)
class Solution {
public:
    void flatten(TreeNode* root) {
        while (root) {
            if (root->left) {
                TreeNode* curr = root->left;
                while (curr->right) {
                    curr = curr->right;
                }
                curr->right = root->right;
                root->right = root->left;
                root->left = NULL;//left is empty
            }
            root = root->right; 
        }
    }
};
