/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
int maxDepth(struct TreeNode* root) {

    if(root==NULL){
        return 0;
    }
     else {
        int lDepth = maxDepth(root->left);
        int rDepth = maxDepth(root->right);
       
        return (lDepth > rDepth ? lDepth : rDepth) + 1;
    }
    
}