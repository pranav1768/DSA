class Solution {
public:
    int closestMeetingNode(vector<int>& edges, int node1, int node2) {
        int n = edges.size();
        vector<int> dist1(n, -1);
        vector<int> dist2(n, -1);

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
        int best = INT_MAX;

        for(int i = 0; i < n; i++) {
            if(dist1[i] != -1 && dist2[i] != -1) {
                int worst = max(dist1[i], dist2[i]);
                if(worst < best) {
                    best = worst;
                    ans = i;
                }
            }
        }

        return ans;
    }
};