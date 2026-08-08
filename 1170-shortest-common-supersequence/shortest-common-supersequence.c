char* shortestCommonSupersequence(char* s1, char* s2) {
    int n = strlen(s1), m = strlen(s2);
    int dp[n + 1][m + 1];

    for (int i = 0; i <= n; i++)
        for (int j = 0; j <= m; j++)
            if (i == 0 || j == 0)
                dp[i][j] = 0;
            else if (s1[i-1] == s2[j-1])
                dp[i][j] = dp[i-1][j-1] + 1;
            else
                dp[i][j] = dp[i-1][j] > dp[i][j-1] ?
                           dp[i-1][j] : dp[i][j-1];

    char *ans = malloc(n + m + 1);
    int i = n, j = m, k = 0;

    while (i > 0 && j > 0) {
        if (s1[i-1] == s2[j-1]) {
            ans[k++] = s1[i-1];
            i--; j--;
        } else if (dp[i-1][j] >= dp[i][j-1]) {
            ans[k++] = s1[i-1];
            i--;
        } else {
            ans[k++] = s2[j-1];
            j--;
        }
    }

    while (i > 0) ans[k++] = s1[--i];
    while (j > 0) ans[k++] = s2[--j];

    ans[k] = '\0';

    for (int l = 0; l < k / 2; l++) {
        char x = ans[l];
        ans[l] = ans[k-l-1];
        ans[k-l-1] = x;
    }

    return ans;
}