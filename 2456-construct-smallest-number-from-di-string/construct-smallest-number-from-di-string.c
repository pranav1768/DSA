char* smallestNumber(char* pattern) {
    static char ans[10], st[10];
    int top = 0, k = 0, n = strlen(pattern);

    for (int i = 0; i <= n; i++) {
        st[top++] = '1' + i;

        if (i == n || pattern[i] == 'I') {
            while (top)
                ans[k++] = st[--top];
        }
    }

    ans[k] = '\0';
    return ans;
}