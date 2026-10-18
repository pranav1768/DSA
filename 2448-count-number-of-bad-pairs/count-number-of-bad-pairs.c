int cmp(const void* a, const void* b) {
    return (*(int*)a - *(int*)b);
}

long long countBadPairs(int* nums, int numsSize) {
    int n = numsSize;
    int* diff = (int*)malloc(n * sizeof(int));
    
    for(int i = 0; i < n; i++) {
        diff[i] = nums[i] - i;
    }
    
    qsort(diff, n, sizeof(int), cmp);
    
    long long totalPairs = (long long)n * (n - 1) / 2;
    long long goodPairs = 0;
    
    int i = 0;
    while(i < n) {
        int j = i;
        while(j < n && diff[j] == diff[i]) j++;
        long long freq = j - i;
        goodPairs += freq * (freq - 1) / 2;
        i = j;
    }
    
    free(diff);
    return totalPairs - goodPairs;
}