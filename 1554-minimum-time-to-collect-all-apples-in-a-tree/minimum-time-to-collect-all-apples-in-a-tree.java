class Solution {
    ArrayList<Integer>[] adj;
    
    int dfs(int node, int parent, List<Boolean> hasApple) {
        int totalTime = 0;
        
        for(int i = 0; i < adj[node].size(); i++) {
            int child = adj[node].get(i);
            
            if(child == parent) continue;
            
            int childTime = dfs(child, node, hasApple);
            
            if(childTime > 0 || hasApple.get(child) == true) {
                totalTime += childTime + 2;
            }
        }
        
        return totalTime;
    }
    
    public int minTime(int n, int[][] edges, List<Boolean> hasApple) {
        adj = new ArrayList[n];
        
        for(int i = 0; i < n; i++) {
            adj[i] = new ArrayList<>();
        }
        
        for(int i = 0; i < edges.length; i++) {
            int u = edges[i][0];
            int v = edges[i][1];
            adj[u].add(v);
            adj[v].add(u);
        }
        
        return dfs(0, -1, hasApple);
    }
}