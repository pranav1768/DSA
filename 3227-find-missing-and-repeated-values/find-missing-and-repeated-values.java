class Solution {
    public int[] findMissingAndRepeatedValues(int[][] grid) {
        int n = grid.length;
        int total = n * n;

        int[] freq = new int[total + 1];

        for (int[] row : grid) {
            for (int num : row) {
                freq[num]++;
            }
        }

        int[] ans = new int[2];

        for (int i = 1; i <= total; i++) {
            if (freq[i] == 2)
                ans[0] = i;
            else if (freq[i] == 0)
                ans[1] = i;
        }

        return ans;
    }
}