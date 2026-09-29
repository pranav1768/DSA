class Solution {
public:
    vector<int> countPoints(vector<vector<int>>& points, vector<vector<int>>& queries) {
        vector<int> ans;
        
        for(int i = 0; i < queries.size(); i++) {
            int cx = queries[i][0];
            int cy = queries[i][1];
            int r  = queries[i][2];
            int count = 0;
            
            for(int j = 0; j < points.size(); j++) {
                int x = points[j][0];
                int y = points[j][1];
                
                int dist = (x - cx) * (x - cx) + (y - cy) * (y - cy);
                
                if(dist <= r * r) {
                    count++;
                }
            }
            
            ans.push_back(count);
        }
        
        return ans;
    }
};