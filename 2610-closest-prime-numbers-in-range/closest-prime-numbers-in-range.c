int* closestPrimes(int left, int right, int* returnSize) {
        *returnSize = 2;
        int* ans = (int*)malloc(2 * sizeof(int));
        ans[0] = -1;
        ans[1] = -1;

        bool prime[1000001];
        for (int i = 0; i <= right; i++)
            prime[i] = true;

        prime[0] = prime[1] = false;

        for (int i = 2; i * i <= right; i++) {
            if (prime[i]) {
                for (int j = i * i; j <= right; j += i)
                    prime[j] = false;
            }
        }

        int prev = -1;
        int minGap = 1000001;

        for (int i = left; i <= right; i++) {
            if (prime[i]) {
                if (prev != -1 && i - prev < minGap) {
                    minGap = i - prev;
                    ans[0] = prev;
                    ans[1] = i;
                }
                prev = i;
            }
        }

        return ans;
    }
