int countPaths(int n, int** roads, int roadsSize, int* roadsColSize) {
    const long long MOD = 1000000007;
    long long **graph = (long long**)malloc(n * sizeof(long long*));
    for (int i = 0; i < n; i++) {
        graph[i] = (long long*)malloc(n * sizeof(long long));
        for (int j = 0; j < n; j++) graph[i][j] = -1;
    }

    for (int i = 0; i < roadsSize; i++) {
        int u = roads[i][0];
        int v = roads[i][1];
        long long w = roads[i][2];
        graph[u][v] = w;
        graph[v][u] = w;
    }

    long long *dist = (long long*)malloc(n * sizeof(long long));
    long long *ways = (long long*)malloc(n * sizeof(long long));
    int *visited = (int*)calloc(n, sizeof(int));

    for (int i = 0; i < n; i++) dist[i] = LLONG_MAX;
    dist[0] = 0;
    ways[0] = 1;

    for (int iter = 0; iter < n; iter++) {
        int u = -1;
        long long best = LLONG_MAX;
        for (int i = 0; i < n; i++) {
            if (!visited[i] && dist[i] < best) {
                best = dist[i];
                u = i;
            }
        }
        if (u == -1) break;
        visited[u] = 1;

        for (int v = 0; v < n; v++) {
            if (graph[u][v] == -1) continue;
            long long w = graph[u][v];
            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                ways[v] = ways[u];
            } else if (dist[u] + w == dist[v]) {
                ways[v] = (ways[v] + ways[u]) % MOD;
            }
        }
    }

    int result = (int)(ways[n - 1] % MOD);

    for (int i = 0; i < n; i++) free(graph[i]);
    free(graph);
    free(dist);
    free(ways);
    free(visited);

    return result;
}