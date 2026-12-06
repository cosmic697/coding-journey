/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

int max(int* nums, int left, int right) {

    int max = left;
    int i = left;

    while (i <= right) {
        if (nums[max] < nums[i]) {
            max = i;
        }
        i++;
    }

    return max;
}

struct TreeNode* tree(int* nums, int left, int right) {

    if (left > right) {
        return NULL;
    }

    int m = max(nums, left, right);

    struct TreeNode* n = (struct TreeNode*)malloc(sizeof(struct TreeNode));

    n->val = nums[m];

    if (left == right) {
        n->left = NULL;
        n->right = NULL;
        return n;
    }

    n->left = tree(nums, left, m - 1);
    n->right = tree(nums, m + 1, right);

    return n;
}

struct TreeNode* constructMaximumBinaryTree(int* nums, int numsSize) {

    return tree(nums, 0, numsSize - 1);
}