class Solution {
public:
    vector<vector<int>> adj;
    
    int dfs(int node, int parent, vector<bool>& hasApple) {
        int totalTime = 0;
        
        for(int i = 0; i < adj[node].size(); i++) {
            int child = adj[node][i];
            
            if(child == parent) continue;
            
            int childTime = dfs(child, node, hasApple);
            
            if(childTime > 0 || hasApple[child] == true) {
                totalTime += childTime + 2;
            }
        }
        
        return totalTime;
    }
    
    int minTime(int n, vector<vector<int>>& edges, vector<bool>& hasApple) {
        adj.resize(n);
        
        for(int i = 0; i < edges.size(); i++) {
            int u = edges[i][0];
            int v = edges[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        
        return dfs(0, -1, hasApple);
    }
};