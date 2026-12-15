
class Solution {
public:
    int height(TreeNode*root){
        if(root==NULL)return -1;
        return 1+max(height(root->left),height(root->right));
    }
    void dfs(TreeNode* root, vector<vector<string>>& ans, int r, int c, int h){
        if(root==NULL)return;
        ans[r][c]=to_string(root->val);
        int of = pow(2,h-r-1);
        dfs(root->left,ans,r+1,c-of,h);
        dfs(root->right,ans,r+1,c+of,h);
    }

    vector<vector<string>> printTree(TreeNode* root) {
        int h = 1+height(root);
        int m = pow(2,h)-1;
        vector<vector<string>>ans(h,vector<string>(m,""));
        int curr = (m-1)/2;
        dfs(root,ans,0,curr,h-1);
        return ans;
    }
};