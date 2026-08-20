struct TreeNode* recoverFromPreorder(char* s) {
    struct TreeNode* st[1001];
    int top = -1, i = 0;

    while (s[i]) {
        int d = 0;
        while (s[i] == '-') {
            d++;
            i++;
        }

        int val = 0;
        while (s[i] >= '0' && s[i] <= '9') {
            val = val * 10 + (s[i] - '0');
            i++;
        }

        struct TreeNode* node = malloc(sizeof(struct TreeNode));
        node->val = val;
        node->left = node->right = NULL;

        while (top >= d)
            top--;

        if (top >= 0) {
            if (!st[top]->left)
                st[top]->left = node;
            else
                st[top]->right = node;
        }

        st[++top] = node;
    }

    return st[0];
}