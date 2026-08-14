/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
int i, j;

struct TreeNode* build(int* pre, int* post) {
    struct TreeNode* root = malloc(sizeof(struct TreeNode));

    root->val = pre[i++];
    root->left = root->right = NULL;

    if (root->val != post[j])
        root->left = build(pre, post);

    if (root->val != post[j])
        root->right = build(pre, post);

    j++;
    return root;
}

struct TreeNode* constructFromPrePost(int* preorder, int n,
                                      int* postorder, int m) {
    i = j = 0;
    return build(preorder, postorder);
}
    
