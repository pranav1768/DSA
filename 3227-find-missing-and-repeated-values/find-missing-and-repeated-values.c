int* findMissingAndRepeatedValues(int** grid, int gridSize, int* gridColSize, int* returnSize) {
    int n = gridSize;
    int total = n * n;

    int *freq = (int *)calloc(total + 1, sizeof(int));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            freq[grid[i][j]]++;
        }
    }

    int *ans = (int *)malloc(2 * sizeof(int));
    *returnSize = 2;

    for (int i = 1; i <= total; i++) {
        if (freq[i] == 2)
            ans[0] = i;
        else if (freq[i] == 0)
            ans[1] = i;
    }

    free(freq);
    return ans;
}
