int lenLongestFibSubseq(int* a, int n) {
    int dp[1000][1000] = {0}, ans = 0;

    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++) {
            int x = a[i] + a[j], l = j + 1, r = n - 1;

            while (l <= r) {
                int m = (l + r) / 2;
                if (a[m] == x) {
                    dp[j][m] = dp[i][j] ? dp[i][j] + 1 : 3;
                    if (dp[j][m] > ans) ans = dp[j][m];
                    break;
                }
                if (a[m] < x) l = m + 1;
                else r = m - 1;
            }
        }

    return ans;
}