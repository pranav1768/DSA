int a[40];

int solve(int pos, int n, int used[]) {
    if (pos == 2 * n - 1) return 1;

    if (a[pos])
        return solve(pos + 1, n, used);

    for (int x = n; x >= 1; x--) {
        if (used[x]) continue;

        if (x == 1) {
            a[pos] = 1;
            used[1] = 1;

            if (solve(pos + 1, n, used)) return 1;

            a[pos] = 0;
            used[1] = 0;
        }
        else if (pos + x < 2 * n - 1 && a[pos + x] == 0) {
            a[pos] = a[pos + x] = x;
            used[x] = 1;

            if (solve(pos + 1, n, used)) return 1;

            a[pos] = a[pos + x] = 0;
            used[x] = 0;
        }
    }
    return 0;
}

int* constructDistancedSequence(int n, int* returnSize) {
    *returnSize = 2 * n - 1;

    for (int i = 0; i < *returnSize; i++)
        a[i] = 0;

    int used[21] = {0};
    solve(0, n, used);

    return a;
}