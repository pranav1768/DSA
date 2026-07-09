bool canRob(int* nums, int numsSize, int k, int cap);

int minCapability(int* nums, int numsSize, int k) {
    int low = nums[0], high = nums[0];

    for (int i = 1; i < numsSize; i++) {
        if (nums[i] < low) low = nums[i];
        if (nums[i] > high) high = nums[i];
    }

    while (low < high) {
        int mid = low + (high - low) / 2;

        if (canRob(nums, numsSize, k, mid))
            high = mid;
        else
            low = mid + 1;
    }

    return low;
}

bool canRob(int* nums, int numsSize, int k, int cap) {
    int count = 0;

    for (int i = 0; i < numsSize;) {
        if (nums[i] <= cap) {
            count++;
            i += 2;
        } else {
            i++;
        }
    }

    return count >= k;
}