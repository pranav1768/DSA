class Solution {
    public int lenLongestFibSubseq(int[] a) {
        int n = a.length, ans = 0;
        int[][] dp = new int[n][n];
        HashMap<Integer,Integer> map = new HashMap<>();

        for (int i = 0; i < n; i++) map.put(a[i], i);

        for (int i = 0; i < n; i++)
            for (int j = i + 1; j < n; j++) {
                int k = map.getOrDefault(a[i] + a[j], -1);

                if (k != -1) {
                    dp[j][k] = dp[i][j] > 0 ? dp[i][j] + 1 : 3;
                    ans = Math.max(ans, dp[j][k]);
                }
            }

        return ans;
    }
}
