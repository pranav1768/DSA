class Solution {
    int digitSum(int n) {
        int s = 0;
        while(n > 0) {
            s += n % 10;
            n /= 10;
        }
        return s;
    }

    public int maximumSum(int[] nums) {
        int[] best = new int[100];
        int ans = -1;

        for(int x : nums) {
            int s = digitSum(x);

            if(best[s] > 0)
                ans = Math.max(ans, best[s] + x);

            best[s] = Math.max(best[s], x);
        }

        return ans;
    }
}