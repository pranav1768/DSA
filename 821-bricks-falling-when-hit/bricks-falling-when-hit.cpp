class Solution {
public:
    vector<int> parent, sz;

    int find(int x) {
        if(parent[x] != x)
            parent[x] = find(parent[x]);
        return parent[x];
    }

    void unite(int a, int b) {
        int pa = find(a);
        int pb = find(b);
        if(pa == pb) return;
        if(sz[pa] > sz[pb]) {
            int temp = pa;
            pa = pb;
            pb = temp;
        }
        parent[pa] = pb;
        sz[pb] += sz[pa];
    }

    vector<int> hitBricks(vector<vector<int>>& grid, vector<vector<int>>& hits) {
        int m = grid.size();
        int n = grid[0].size();
        int top = m * n;

        vector<vector<int>> g = grid;
        for(int i = 0; i < hits.size(); i++) {
            g[hits[i][0]][hits[i][1]] = 0;
        }

        parent.assign(m * n + 1, 0);
        sz.assign(m * n + 1, 1);
        for(int i = 0; i <= m * n; i++)
            parent[i] = i;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(g[i][j] == 1) {
                    if(i == 0)
                        unite(i * n + j, top);
                    if(i > 0 && g[i - 1][j] == 1)
                        unite(i * n + j, (i - 1) * n + j);
                    if(j > 0 && g[i][j - 1] == 1)
                        unite(i * n + j, i * n + j - 1);
                }
            }
        }

        int dr[4] = {1, -1, 0, 0};
        int dc[4] = {0, 0, 1, -1};
        vector<int> ans(hits.size(), 0);

        for(int k = hits.size() - 1; k >= 0; k--) {
            int r = hits[k][0];
            int c = hits[k][1];

            if(grid[r][c] == 0)
                continue;

            int before = sz[find(top)];

            g[r][c] = 1;
            if(r == 0)
                unite(r * n + c, top);

            for(int d = 0; d < 4; d++) {
                int nr = r + dr[d];
                int nc = c + dc[d];
                if(nr >= 0 && nr < m && nc >= 0 && nc < n && g[nr][nc] == 1) {
                    unite(r * n + c, nr * n + nc);
                }
            }

            int after = sz[find(top)];

            if(after - before - 1 > 0)
                ans[k] = after - before - 1;
        }

        return ans;
    }
};