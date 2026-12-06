/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
void preorder(struct TreeNode* root, int* arr, int* idx) {
    if (root == NULL) return;

    arr[(*idx)++] = root->val;

    preorder(root->left, arr, idx);
    
    preorder(root->right, arr, idx);
    
}

int* preorderTraversal(struct TreeNode* root, int* returnSize) {
    
    int* result = (int*)malloc(sizeof(int) * 100);
    *returnSize = 0;

    preorder(root, result, returnSize);
    return result;
}



