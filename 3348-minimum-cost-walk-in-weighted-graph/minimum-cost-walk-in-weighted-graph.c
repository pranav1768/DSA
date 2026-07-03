/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* minimumCost(int n, int** edges, int edgesSize, int* edgesColSize,
                 int** query, int querySize, int* queryColSize,
                 int* returnSize) {

    typedef struct {
        int parent;
        int rank;
        int val;
    } DSU;

    DSU *dsu = (DSU *)malloc(sizeof(DSU) * n);

    for (int i = 0; i < n; i++) {
        dsu[i].parent = i;
        dsu[i].rank = 0;
        dsu[i].val = (1 << 17) - 1;
    }

    int find(int x) {
        if (dsu[x].parent != x)
            dsu[x].parent = find(dsu[x].parent);
        return dsu[x].parent;
    }

    void unite(int a, int b) {
        int pa = find(a);
        int pb = find(b);

        if (pa == pb) return;

        if (dsu[pa].rank < dsu[pb].rank) {
            dsu[pa].parent = pb;
            dsu[pb].val &= dsu[pa].val;
        } else if (dsu[pa].rank > dsu[pb].rank) {
            dsu[pb].parent = pa;
            dsu[pa].val &= dsu[pb].val;
        } else {
            dsu[pb].parent = pa;
            dsu[pa].rank++;
            dsu[pa].val &= dsu[pb].val;
        }
    }

    for (int i = 0; i < edgesSize; i++) {
        unite(edges[i][0], edges[i][1]);
    }

    for (int i = 0; i < edgesSize; i++) {
        int p = find(edges[i][0]);
        dsu[p].val &= edges[i][2];
    }

    int *ans = (int *)malloc(sizeof(int) * querySize);

    for (int i = 0; i < querySize; i++) {
        int u = query[i][0];
        int v = query[i][1];

        if (find(u) != find(v))
            ans[i] = -1;
        else
            ans[i] = dsu[find(u)].val;
    }

    *returnSize = querySize;
    return ans;
}