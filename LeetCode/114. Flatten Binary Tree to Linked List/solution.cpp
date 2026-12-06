/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    TreeNode* flattenTree(TreeNode* root) {

        if(root == nullptr) return nullptr;

        TreeNode* left = root->left;
        TreeNode* right = root->right;

        TreeNode* leftTail = flattenTree(left);
        TreeNode* rightTail = flattenTree(right);

        root->left = nullptr;

        if(left != nullptr) {
            root->right = left;
            leftTail->right = right;
        }
        else {
            root->right = right;
        }

        if(rightTail != nullptr) return rightTail;
        if(leftTail != nullptr) return leftTail;

        return root;
    }

    void flatten(TreeNode* root) {
        flattenTree(root);
    }
};