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
    vector<int> largestValues(TreeNode* root) {
        vector<int>ans;
        if(root == NULL)return ans;
        queue<TreeNode*>q;
        q.push(root);
        vector<vector<int>>arr;
        while(!q.empty()){
            int n = q.size();
            vector<int>temp;
            int mx = INT_MIN;
            for(int i=0;i<n;i++){
                TreeNode*curr= q.front();
                q.pop();
                temp.push_back(curr->val);
                mx = max(mx,curr->val);
                if(curr->left)q.push(curr->left);
                if(curr->right)q.push(curr->right);
            }
            arr.push_back(temp);
            ans.push_back(mx);
        }
        return ans;
    }
};