void dfs(struct Node* root, int* ans, int* idx)
{
    if (root == NULL)
        return;

    ans[*idx] = root->val;
    (*idx)++;

    for (int i = 0; i < root->numChildren; i++)
    {
        dfs(root->children[i], ans, idx);
    }
}

int* preorder(struct Node* root, int* returnSize)
{
    int *ans = (int*)malloc(sizeof(int) * 10000);

    *returnSize = 0;

    dfs(root, ans, returnSize);

    return ans;
}