int cmp(const void* a, const void* b) {
    return (*(int*)a - *(int*)b);
}

int countOccurrence(int* arr, int size, int target) {
    int lo = 0, hi = size - 1, left = -1, right = -1;
    
    while(lo <= hi) {
        int mid = (lo + hi) / 2;
        if(arr[mid] == target) { left = mid; hi = mid - 1; }
        else if(arr[mid] < target) lo = mid + 1;
        else hi = mid - 1;
    }
    
    if(left == -1) return 0;
    
    lo = 0; hi = size - 1;
    while(lo <= hi) {
        int mid = (lo + hi) / 2;
        if(arr[mid] == target) { right = mid; lo = mid + 1; }
        else if(arr[mid] < target) lo = mid + 1;
        else hi = mid - 1;
    }
    
    return right - left + 1;
}

int fourSumCount(int* nums1, int nums1Size, int* nums2, int nums2Size, int* nums3, int nums3Size, int* nums4, int nums4Size) {
    int size = nums1Size * nums2Size;
    int* sums = (int*)malloc(size * sizeof(int));
    int idx = 0;
    
    for(int i = 0; i < nums1Size; i++) {
        for(int j = 0; j < nums2Size; j++) {
            sums[idx++] = nums1[i] + nums2[j];
        }
    }
    
    qsort(sums, size, sizeof(int), cmp);
    
    int count = 0;
    for(int k = 0; k < nums3Size; k++) {
        for(int l = 0; l < nums4Size; l++) {
            int target = -(nums3[k] + nums4[l]);
            count += countOccurrence(sums, size, target);
        }
    }
    
    free(sums);
    return count;
}