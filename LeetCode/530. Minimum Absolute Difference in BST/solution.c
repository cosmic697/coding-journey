/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

int ans = INT_MAX;
struct TreeNode* prev = NULL;

void inorder(struct TreeNode* root) {
    if (root == NULL)
        return;
    inorder(root->left);
    if (prev != NULL) {
        int diff = root->val - prev->val;
        if (diff < ans)
            ans = diff;
    }
    prev = root;
    inorder(root->right);
}

int getMinimumDifference(struct TreeNode* root) {
    ans = INT_MAX;
    prev = NULL;
    inorder(root);
    return ans;
}
