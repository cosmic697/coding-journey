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
    string ans = "";

    void dfs(TreeNode* root) {
        if (!root) return;

        ans += to_string(root->val);

        if (root->left) {
            ans += "(";
            dfs(root->left);
            ans += ")";
        }
        else if (root->right) {
            ans += "()";
        }

        if (root->right) {
            ans += "(";
            dfs(root->right);
            ans += ")";
        }
    }
    string tree2str(TreeNode* root) {
        dfs(root);
        return ans;
    }
};