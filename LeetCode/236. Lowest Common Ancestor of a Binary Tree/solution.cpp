class Solution {
public:
    TreeNode* ans = NULL;
    bool dfs(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(root == NULL)
            return false;
        bool left = dfs(root->left, p, q);
        bool right = dfs(root->right, p, q);
        bool curr = (root == p || root == q);
        if((left && right) || (curr && (left || right))) {
            if(ans == NULL)
                ans = root;
        }
        return left || right || curr;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        dfs(root, p, q);
        return ans;
    }
};