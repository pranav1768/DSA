class Solution {
    public int numOfSubarrays(int[] arr) {
        long ans = 0;
        int even = 1, odd = 0, sum = 0;
        int mod = 1000000007;

        for (int n : arr) {
            sum += n;

            if (sum % 2 == 0) {
                ans += odd;
                even++;
            } else {
                ans += even;
                odd++;
            }
        }

        return (int) (ans % mod);
    }
}