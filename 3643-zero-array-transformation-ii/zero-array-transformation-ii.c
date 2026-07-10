bool canMakeZero(int* nums, int numsSize, int** queries, int k) {
    long long* diff = (long long*)calloc(numsSize + 1, sizeof(long long));

    for (int i = 0; i < k; i++) {
        int l = queries[i][0];
        int r = queries[i][1];
        int val = queries[i][2];

        diff[l] += val;
        if (r + 1 < numsSize)
            diff[r + 1] -= val;
    }

    long long curr = 0;

    for (int i = 0; i < numsSize; i++) {
        curr += diff[i];
        if (curr < nums[i]) {
            free(diff);
            return false;
        }
    }

    free(diff);
    return true;
}

int minZeroArray(int* nums, int numsSize, int** queries, int queriesSize, int* queriesColSize) {
    int left = 0, right = queriesSize;
    int ans = -1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (canMakeZero(nums, numsSize, queries, mid)) {
            ans = mid;
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }

    return ans;
}