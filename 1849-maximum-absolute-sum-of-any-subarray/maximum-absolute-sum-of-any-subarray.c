int maxAbsoluteSum(int* nums, int n) {
    int a = 0, b = 0, ans = 0;

    for (int i = 0; i < n; i++) {
        a += nums[i];
        b += nums[i];

        if (a < 0) a = 0;
        if (b > 0) b = 0;

        if (a > ans) ans = a;
        if (-b > ans) ans = -b;
    }

    return ans;
}