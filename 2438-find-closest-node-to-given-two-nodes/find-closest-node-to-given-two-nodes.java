class Solution {
    public int closestMeetingNode(int[] edges, int node1, int node2) {
        int n = edges.length;
        int[] dist1 = new int[n];
        int[] dist2 = new int[n];
        Arrays.fill(dist1, -1);
        Arrays.fill(dist2, -1);

        int cur = node1;
        int steps = 0;
        while(cur != -1 && dist1[cur] == -1) {
            dist1[cur] = steps;
            steps++;
            cur = edges[cur];
        }

        cur = node2;
        steps = 0;
        while(cur != -1 && dist2[cur] == -1) {
            dist2[cur] = steps;
            steps++;
            cur = edges[cur];
        }

        int ans = -1;
        int best = Integer.MAX_VALUE;

        for(int i = 0; i < n; i++) {
            if(dist1[i] != -1 && dist2[i] != -1) {
                int worst = Math.max(dist1[i], dist2[i]);
                if(worst < best) {
                    best = worst;
                    ans = i;
                }
            }
        }

        return ans;
    }
}