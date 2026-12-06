/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
struct helper {
    int sum;
    int count;
};

int ans = 0;

struct helper solve(struct TreeNode* root) {

    if (root == NULL) {
        return (struct helper){0, 0};
    }

    struct helper left = solve(root->left);
    struct helper right = solve(root->right);

    int sum = left.sum + right.sum + root->val;
    int count = left.count + right.count + 1;

    if (root->val == sum / count) {
        ans++;
    }

    return (struct helper){sum, count};
}

int averageOfSubtree(struct TreeNode* root) {

    ans = 0;

    solve(root);

    return ans;
}