class Solution {
    public int maxAbsoluteSum(int[] nums) {
        int a = 0, b = 0, ans = 0;

        for (int x : nums) {
            a += x;
            b += x;

            if (a < 0) a = 0;
            if (b > 0) b = 0;

            if (a > ans) ans = a;
            if (-b > ans) ans = -b;
        }

        return ans;
    }
}