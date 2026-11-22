class Solution {
public:
    int parent[505];

    int find(int x) {
        if(parent[x] != x)
            parent[x] = find(parent[x]);
        return parent[x];
    }

    int magnificentSets(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n + 1);

        for(int i = 1; i <= n; i++)
            parent[i] = i;

        for(int i = 0; i < edges.size(); i++) {
            int u = edges[i][0];
            int v = edges[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
            parent[find(u)] = find(v);
        }

        vector<int> best(n + 1, 0);

        for(int s = 1; s <= n; s++) {
            vector<int> dist(n + 1, -1);
            queue<int> q;
            q.push(s);
            dist[s] = 0;
            int levels = 0;

            while(!q.empty()) {
                int cur = q.front();
                q.pop();
                levels = max(levels, dist[cur] + 1);

                for(int k = 0; k < adj[cur].size(); k++) {
                    int next = adj[cur][k];
                    if(dist[next] == -1) {
                        dist[next] = dist[cur] + 1;
                        q.push(next);
                    } else if(dist[next] == dist[cur]) {
                        return -1;
                    }
                }
            }

            int root = find(s);
            best[root] = max(best[root], levels);
        }

        int ans = 0;
        for(int i = 1; i <= n; i++)
            ans += best[i];

        return ans;
    }
};