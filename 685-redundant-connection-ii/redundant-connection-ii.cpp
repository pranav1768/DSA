class Solution {
public:
    int parent[1005];

    int find(int x) {
        if(parent[x] != x)
            parent[x] = find(parent[x]);
        return parent[x];
    }

    vector<int> findRedundantDirectedConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        int par[1005] = {0};
        vector<int> cand1, cand2;

        for(int i = 0; i < n; i++) {
            int u = edges[i][0];
            int v = edges[i][1];
            if(par[v] != 0) {
                cand1 = {par[v], v};
                cand2 = {u, v};
            } else {
                par[v] = u;
            }
        }

        for(int i = 1; i <= n; i++)
            parent[i] = i;

        for(int i = 0; i < n; i++) {
            int u = edges[i][0];
            int v = edges[i][1];

            if(!cand2.empty() && u == cand2[0] && v == cand2[1])
                continue;

            int pu = find(u);
            int pv = find(v);

            if(pu == pv) {
                if(!cand1.empty())
                    return cand1;
                return edges[i];
            }
            parent[pv] = pu;
        }

        return cand2;
    }
};