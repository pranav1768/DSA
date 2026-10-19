int parent[300];

int find(int x) {
    if(parent[x] != x)
        parent[x] = find(parent[x]);
    return parent[x];
}

void unite(int x, int y) {
    int px = find(x);
    int py = find(y);
    if(px != py)
        parent[px] = py;
}

bool isSimilar(char* a, char* b) {
    int diff = 0;
    for(int i = 0; a[i] != '\0'; i++) {
        if(a[i] != b[i])
            diff++;
        if(diff > 2)
            return false;
    }
    return diff == 0 || diff == 2;
}

int numSimilarGroups(char** strs, int strsSize) {
    for(int i = 0; i < strsSize; i++)
        parent[i] = i;
    
    for(int i = 0; i < strsSize; i++) {
        for(int j = i + 1; j < strsSize; j++) {
            if(isSimilar(strs[i], strs[j])) {
                unite(i, j);
            }
        }
    }
    
    int groups = 0;
    for(int i = 0; i < strsSize; i++) {
        if(find(i) == i)
            groups++;
    }
    
    return groups;
}