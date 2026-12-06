class Solution {
public:
    int parent[1005];

    int find(int x) {
        if(parent[x] != x)
            parent[x] = find(parent[x]);
        return parent[x];
    }

    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();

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

        return {};
    }
};