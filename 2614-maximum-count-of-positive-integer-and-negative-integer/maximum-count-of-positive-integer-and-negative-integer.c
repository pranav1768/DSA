int lowerBound(int* nums, int numsSize, int target) {
    int left = 0;
    int right = numsSize;
    
    while (left < right) {
        int mid = left + (right - left) / 2;
        if (nums[mid] >= target) {
            right = mid;
        } else {
            left = mid + 1;
        }
    }
    return left;
}

int maximumCount(int* nums, int numsSize) {
    int negCount = lowerBound(nums, numsSize, 0);
    int firstPositive = lowerBound(nums, numsSize, 1);
    int posCount = numsSize - firstPositive;
    
    return negCount > posCount ? negCount : posCount;
}