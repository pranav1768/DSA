class Solution {
    public int rectangleArea(int[][] rectangles) {
        long MOD = 1000000007;
        int n = rectangles.length;
        int[] xs = new int[2 * n];

        for(int i = 0; i < n; i++) {
            xs[2 * i] = rectangles[i][0];
            xs[2 * i + 1] = rectangles[i][2];
        }

        Arrays.sort(xs);

        long total = 0;

        for(int i = 0; i + 1 < xs.length; i++) {
            long left = xs[i];
            long right = xs[i + 1];

            if(left == right) continue;

            ArrayList<int[]> ys = new ArrayList<>();
            for(int j = 0; j < n; j++) {
                if(rectangles[j][0] <= left && rectangles[j][2] >= right) {
                    ys.add(new int[]{rectangles[j][1], rectangles[j][3]});
                }
            }

            Collections.sort(ys, (a, b) -> a[0] - b[0]);

            long covered = 0;
            long curStart = -1;
            long curEnd = -1;

            for(int k = 0; k < ys.size(); k++) {
                int s = ys.get(k)[0];
                int e = ys.get(k)[1];
                if(s > curEnd) {
                    covered += curEnd - curStart;
                    curStart = s;
                    curEnd = e;
                } else {
                    curEnd = Math.max(curEnd, e);
                }
            }
            covered += curEnd - curStart;

            total = (total + (right - left) * covered) % MOD;
        }

        return (int) total;
    }
}