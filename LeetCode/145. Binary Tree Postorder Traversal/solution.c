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

void postorder(struct TreeNode* root, int* arr, int* idx) {
    if (root == NULL) return;

    postorder(root->left, arr, idx);
    
    postorder(root->right, arr, idx);
    arr[(*idx)++] = root->val;
}

int* postorderTraversal(struct TreeNode* root, int* returnSize) {

    int* result = (int*)malloc(sizeof(int) * 100);
    *returnSize = 0;

    postorder(root, result, returnSize);
    return result;
    
}


