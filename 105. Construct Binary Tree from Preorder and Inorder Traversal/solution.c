

struct TreeNode* newNode(int data) {
    struct TreeNode* n = (struct TreeNode*)malloc(sizeof(struct TreeNode));
    n->val = data;
    n->right = NULL;
    n->left = NULL;
    return n;
}


int find(int* inorder, int val, int inorderSize) {
    for (int i = 0; i < inorderSize; i++) {
        if (inorder[i] == val)
            return i;
    }
    return -1;
}

int preIndex = 0;

struct TreeNode* insert(int* preorder, int* inorder, int inorderStart,
                        int inorderEnd, int inorderSize) {

    if (inorderStart > inorderEnd)
        return NULL;

    int val = preorder[preIndex++];
    struct TreeNode* root = newNode(val);

    int index = find(inorder, val, inorderSize);

    root->left =
        insert(preorder, inorder, inorderStart, index - 1, inorderSize);

    root->right = insert(preorder, inorder, index + 1, inorderEnd, inorderSize);

    return root;
}

struct TreeNode* buildTree(int* preorder, int preorderSize, int* inorder,
                           int inorderSize) {

    preIndex = 0;

    return insert(preorder, inorder, 0, inorderSize - 1, inorderSize);
}