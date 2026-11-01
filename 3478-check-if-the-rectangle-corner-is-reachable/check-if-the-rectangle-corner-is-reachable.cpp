class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if(parent[x] != x)
            parent[x] = find(parent[x]);
        return parent[x];
    }

    void unite(int a, int b) {
        int pa = find(a);
        int pb = find(b);
        if(pa != pb)
            parent[pa] = pb;
    }

    bool canReachCorner(int xCorner, int yCorner, vector<vector<int>>& circles) {
        int n = circles.size();
        int topLeft = n;
        int bottomRight = n + 1;

        parent.resize(n + 2);
        for(int i = 0; i < n + 2; i++)
            parent[i] = i;

        for(int i = 0; i < n; i++) {
            long long x = circles[i][0];
            long long y = circles[i][1];
            long long r = circles[i][2];

            if(x * x + y * y <= r * r)
                return false;
            if((x - xCorner) * (x - xCorner) + (y - yCorner) * (y - yCorner) <= r * r)
                return false;

            long long dx = x - xCorner;
            long long dy = y - yCorner;
            if(dx < 0) dx = -dx;
            if(dy < 0) dy = -dy;

            if(y <= yCorner && x <= r)
                unite(i, topLeft);
            if(x <= xCorner && dy <= r)
                unite(i, topLeft);
            if(y <= yCorner && dx <= r)
                unite(i, bottomRight);
            if(x <= xCorner && y <= r)
                unite(i, bottomRight);
        }

        for(int i = 0; i < n; i++) {
            for(int j = i + 1; j < n; j++) {
                long long x1 = circles[i][0];
                long long y1 = circles[i][1];
                long long r1 = circles[i][2];
                long long x2 = circles[j][0];
                long long y2 = circles[j][1];
                long long r2 = circles[j][2];

                long long dx = x1 - x2;
                long long dy = y1 - y2;
                long long sumR = r1 + r2;

                if(dx * dx + dy * dy > sumR * sumR)
                    continue;

                if(x1 * r2 + x2 * r1 < sumR * xCorner && y1 * r2 + y2 * r1 < sumR * yCorner)
                    unite(i, j);
            }
        }

        return find(topLeft) != find(bottomRight);
    }
};