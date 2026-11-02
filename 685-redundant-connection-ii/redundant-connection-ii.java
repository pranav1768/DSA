class Solution {
    int[] parent;

    int find(int x) {
        if(parent[x] != x)
            parent[x] = find(parent[x]);
        return parent[x];
    }

    public int[] findRedundantDirectedConnection(int[][] edges) {
        int n = edges.length;
        int[] par = new int[n + 1];
        int[] cand1 = null;
        int[] cand2 = null;

        for(int i = 0; i < n; i++) {
            int u = edges[i][0];
            int v = edges[i][1];
            if(par[v] != 0) {
                cand1 = new int[]{par[v], v};
                cand2 = new int[]{u, v};
            } else {
                par[v] = u;
            }
        }

        parent = new int[n + 1];
        for(int i = 1; i <= n; i++)
            parent[i] = i;

        for(int i = 0; i < n; i++) {
            int u = edges[i][0];
            int v = edges[i][1];

            if(cand2 != null && u == cand2[0] && v == cand2[1])
                continue;

            int pu = find(u);
            int pv = find(v);

            if(pu == pv) {
                if(cand1 != null)
                    return cand1;
                return edges[i];
            }
            parent[pv] = pu;
        }

        return cand2;
    }
}