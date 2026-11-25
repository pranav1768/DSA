class Solution {
    public int[] queryResults(int limit, int[][] queries) {
        HashMap<Integer, Integer> ballColor = new HashMap<>();
        HashMap<Integer, Integer> colorCount = new HashMap<>();
        int[] ans = new int[queries.length];
        int distinct = 0;

        for(int i = 0; i < queries.length; i++) {
            int ball = queries[i][0];
            int color = queries[i][1];

            if(ballColor.containsKey(ball)) {
                int old = ballColor.get(ball);
                colorCount.put(old, colorCount.get(old) - 1);
                if(colorCount.get(old) == 0) {
                    distinct--;
                }
            }

            ballColor.put(ball, color);
            colorCount.put(color, colorCount.getOrDefault(color, 0) + 1);
            if(colorCount.get(color) == 1) {
                distinct++;
            }

            ans[i] = distinct;
        }

        return ans;
    }
}