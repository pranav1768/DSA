class Solution {
    int[] parent;
    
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
    
    boolean isSimilar(String a, String b) {
        int diff = 0;
        for(int i = 0; i < a.length(); i++) {
            if(a.charAt(i) != b.charAt(i))
                diff++;
            if(diff > 2)
                return false;
        }
        return diff == 0 || diff == 2;
    }
    
    public int numSimilarGroups(String[] strs) {
        int n = strs.length;
        parent = new int[n];
        
        for(int i = 0; i < n; i++)
            parent[i] = i;
        
        for(int i = 0; i < n; i++) {
            for(int j = i + 1; j < n; j++) {
                if(isSimilar(strs[i], strs[j])) {
                    unite(i, j);
                }
            }
        }
        
        int groups = 0;
        for(int i = 0; i < n; i++) {
            if(find(i) == i)
                groups++;
        }
        
        return groups;
    }
}