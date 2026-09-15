void swap(long long *a, long long *b) {
    long long t = *a;
    *a = *b;
    *b = t;
}

void heapify(long long *h, int n, int i) {
    int s = i;
    int l = 2 * i + 1;
    int r = 2 * i + 2;

    if (l < n && h[l] < h[s])
        s = l;

    if (r < n && h[r] < h[s])
        s = r;

    if (s != i) {
        swap(&h[i], &h[s]);
        heapify(h, n, s);
    }
}

int minOperations(int* nums, int numsSize, int k) {
    long long h[200005];
    int n = numsSize;
    int ans = 0;

    for (int i = 0; i < n; i++)
        h[i] = nums[i];

    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(h, n, i);

    while (h[0] < k) {
        long long x = h[0];
        h[0] = h[n - 1];
        n--;
        heapify(h, n, 0);

        long long y = h[0];
        h[0] = h[n - 1];
        n--;
        heapify(h, n, 0);

        h[n] = x * 2 + y;
        int i = n;

        while (i > 0 && h[(i - 1) / 2] > h[i]) {
            swap(&h[i], &h[(i - 1) / 2]);
            i = (i - 1) / 2;
        }

        n++;
        ans++;
    }

    return ans;
}