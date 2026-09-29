int* countPoints(int** points, int pointsSize, int* pointsColSize, int** queries, int queriesSize, int* queriesColSize, int* returnSize) {
    int* ans = (int*)malloc(queriesSize * sizeof(int));
    *returnSize = queriesSize;
    
    for(int i = 0; i < queriesSize; i++) {
        int cx = queries[i][0];
        int cy = queries[i][1];
        int r  = queries[i][2];
        int count = 0;
        
        for(int j = 0; j < pointsSize; j++) {
            int x = points[j][0];
            int y = points[j][1];
            
            int dist = (x - cx) * (x - cx) + (y - cy) * (y - cy);
            
            if(dist <= r * r) {
                count++;
            }
        }
        
        ans[i] = count;
    }
    
    return ans;
}