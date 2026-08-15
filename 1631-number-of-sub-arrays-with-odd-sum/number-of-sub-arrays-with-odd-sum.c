int numOfSubarrays(int* arr, int arrSize) {
    long long ans = 0;
    int even = 1, odd = 0, sum = 0;
    int mod = 1000000007;

    for (int i = 0; i < arrSize; i++) {
        sum += arr[i];

        if (sum % 2 == 0) {
            ans += odd;
            even++;
        } else {
            ans += even;
            odd++;
        }
    }

    return ans % mod;
}