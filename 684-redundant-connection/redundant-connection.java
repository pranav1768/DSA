class Solution {
    int[] parent;

    int find(int x) {
        if(parent[x] != x)
            parent[x] = find(parent[x]);
        return parent[x];
    }

    public int[] findRedundantConnection(int[][] edges) {
        int n = edges.length;
        parent = new int[n + 1];

        for(int i = 1; i <= n; i++)
            parent[i] = i;

        for(int i = 0; i < n; i++) {
            int u = edges[i][0];
            int v = edges[i][1];

            int pu = find(u);
            int pv = find(v);

            if(pu == pv)
                return edges[i];

            parent[pv] = pu;
        }

        return new int[0];
    }
}