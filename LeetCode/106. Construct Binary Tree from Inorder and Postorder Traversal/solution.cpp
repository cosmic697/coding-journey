class Solution {
public:
    TreeNode* build(vector<int>& inorder, vector<int>& postorder,int& postIndex, int inStart, int inEnd) {
        if (inStart > inEnd)
            return NULL;
        int rootVal = postorder[postIndex];
        postIndex--;
        TreeNode* root = new TreeNode(rootVal);
        int idx = inStart;
        while (inorder[idx] != rootVal)
            idx++;
        root->right = build(inorder, postorder, postIndex,idx + 1, inEnd);
        root->left = build(inorder, postorder, postIndex,inStart, idx - 1);

        return root;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int postIndex = postorder.size() - 1;
        return build(inorder, postorder, postIndex,0, inorder.size() - 1);
    }
};