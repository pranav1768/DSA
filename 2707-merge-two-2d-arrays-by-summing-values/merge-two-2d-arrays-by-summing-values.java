class Solution {
    public int[][] mergeArrays(int[][] a, int[][] b) {
        int i = 0, j = 0, k = 0;
        int[][] ans = new int[a.length + b.length][2];

        while (i < a.length && j < b.length) {
            if (a[i][0] == b[j][0]) {
                ans[k++] = new int[]{a[i][0], a[i][1] + b[j][1]};
                i++;
                j++;
            } else if (a[i][0] < b[j][0]) {
                ans[k++] = a[i++];
            } else {
                ans[k++] = b[j++];
            }
        }

        while (i < a.length)
            ans[k++] = a[i++];

        while (j < b.length)
            ans[k++] = b[j++];

        return java.util.Arrays.copyOf(ans, k);
    }
}