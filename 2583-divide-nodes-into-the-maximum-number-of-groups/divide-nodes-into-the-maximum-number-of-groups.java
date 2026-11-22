class Solution {
    int[] parent;

    int find(int x) {
        if(parent[x] != x)
            parent[x] = find(parent[x]);
        return parent[x];
    }

    public int magnificentSets(int n, int[][] edges) {
        ArrayList<Integer>[] adj = new ArrayList[n + 1];
        parent = new int[n + 1];

        for(int i = 1; i <= n; i++) {
            adj[i] = new ArrayList<>();
            parent[i] = i;
        }

        for(int i = 0; i < edges.length; i++) {
            int u = edges[i][0];
            int v = edges[i][1];
            adj[u].add(v);
            adj[v].add(u);
            parent[find(u)] = find(v);
        }

        int[] best = new int[n + 1];

        for(int s = 1; s <= n; s++) {
            int[] dist = new int[n + 1];
            Arrays.fill(dist, -1);
            Queue<Integer> q = new LinkedList<>();
            q.add(s);
            dist[s] = 0;
            int levels = 0;

            while(!q.isEmpty()) {
                int cur = q.poll();
                levels = Math.max(levels, dist[cur] + 1);

                for(int k = 0; k < adj[cur].size(); k++) {
                    int next = adj[cur].get(k);
                    if(dist[next] == -1) {
                        dist[next] = dist[cur] + 1;
                        q.add(next);
                    } else if(dist[next] == dist[cur]) {
                        return -1;
                    }
                }
            }

            int root = find(s);
            best[root] = Math.max(best[root], levels);
        }

        int ans = 0;
        for(int i = 1; i <= n; i++)
            ans += best[i];

        return ans;
    }
}