class Solution {
    int[] parent;
    int[] rank;
    int[] val;

    int find(int x) {
        if (parent[x] != x)
            parent[x] = find(parent[x]);
        return parent[x];
    }

    void union(int a, int b) {
        int pa = find(a);
        int pb = find(b);

        if (pa == pb) return;

        if (rank[pa] < rank[pb]) {
            parent[pa] = pb;
            val[pb] &= val[pa];
        } else if (rank[pa] > rank[pb]) {
            parent[pb] = pa;
            val[pa] &= val[pb];
        } else {
            parent[pb] = pa;
            rank[pa]++;
            val[pa] &= val[pb];
        }
    }

    public int[] minimumCost(int n, int[][] edges, int[][] query) {
        parent = new int[n];
        rank = new int[n];
        val = new int[n];

        int all = (1 << 17) - 1;

        for (int i = 0; i < n; i++) {
            parent[i] = i;
            val[i] = all;
        }

        for (int[] e : edges) {
            union(e[0], e[1]);
        }

        for (int[] e : edges) {
            int p = find(e[0]);
            val[p] &= e[2];
        }

        int[] ans = new int[query.length];

        for (int i = 0; i < query.length; i++) {
            int u = query[i][0];
            int v = query[i][1];

            if (find(u) != find(v))
                ans[i] = -1;
            else
                ans[i] = val[find(u)];
        }

        return ans;
    }
}