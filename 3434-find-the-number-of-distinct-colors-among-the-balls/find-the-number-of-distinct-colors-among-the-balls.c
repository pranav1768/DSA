int cmp(const void* a, const void* b) {
    int x = *(int*)a;
    int y = *(int*)b;
    if(x < y) return -1;
    if(x > y) return 1;
    return 0;
}

int getId(int* arr, int size, int target) {
    int lo = 0;
    int hi = size - 1;
    while(lo <= hi) {
        int mid = (lo + hi) / 2;
        if(arr[mid] == target) return mid;
        else if(arr[mid] < target) lo = mid + 1;
        else hi = mid - 1;
    }
    return -1;
}

int* queryResults(int limit, int** queries, int queriesSize, int* queriesColSize, int* returnSize) {
    int n = queriesSize;
    int* balls = (int*)malloc(n * sizeof(int));
    int* colors = (int*)malloc(n * sizeof(int));

    for(int i = 0; i < n; i++) {
        balls[i] = queries[i][0];
        colors[i] = queries[i][1];
    }

    qsort(balls, n, sizeof(int), cmp);
    qsort(colors, n, sizeof(int), cmp);

    int bm = 0;
    for(int i = 0; i < n; i++) {
        if(i == 0 || balls[i] != balls[i - 1]) {
            balls[bm++] = balls[i];
        }
    }

    int cm = 0;
    for(int i = 0; i < n; i++) {
        if(i == 0 || colors[i] != colors[i - 1]) {
            colors[cm++] = colors[i];
        }
    }

    int* ballColor = (int*)malloc(bm * sizeof(int));
    int* colorCount = (int*)calloc(cm, sizeof(int));
    int* ans = (int*)malloc(n * sizeof(int));

    for(int i = 0; i < bm; i++) {
        ballColor[i] = -1;
    }

    int distinct = 0;

    for(int i = 0; i < n; i++) {
        int b = getId(balls, bm, queries[i][0]);
        int c = getId(colors, cm, queries[i][1]);

        int old = ballColor[b];
        if(old != -1) {
            colorCount[old]--;
            if(colorCount[old] == 0) {
                distinct--;
            }
        }

        ballColor[b] = c;
        colorCount[c]++;
        if(colorCount[c] == 1) {
            distinct++;
        }

        ans[i] = distinct;
    }

    *returnSize = n;

    free(balls);
    free(colors);
    free(ballColor);
    free(colorCount);

    return ans;
}