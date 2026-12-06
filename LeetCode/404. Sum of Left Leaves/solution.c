/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
int leftleaf(int sum , struct TreeNode* n) {

    if(n == NULL)
        {return sum;}

   
    if(n->left != NULL && 
       n->left->left == NULL && 
       n->left->right == NULL)
    {
        sum += n->left->val;
    }

   
    sum = leftleaf(sum, n->left);
    sum = leftleaf(sum, n->right);

    return sum;
}

int sumOfLeftLeaves(struct TreeNode* root) {

    int sum = 0;
    sum = leftleaf(sum, root);
    return sum;
}