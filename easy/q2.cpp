TreeNode* invertTree(TreeNode* root){
    if(root == NULL){
        return root;
    }
    TreeNode* temp;

    //swapping left and right child
    temp=root->left;
    root->left=root->right;
    root->right=temp;

    //inverting left and right child recursivly
    invertTree(root->left);
    invertTree(root->right);
    return root;
}