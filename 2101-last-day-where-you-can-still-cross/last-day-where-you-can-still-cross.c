int canCross(int row, int col, int** cells, int day) {
    int total = row * col;
    int* grid = (int*)calloc(total, sizeof(int));
    int* queue = (int*)malloc(total * sizeof(int));
    int front = 0;
    int back = 0;
    
    for(int i = 0; i < day; i++) {
        int r = cells[i][0] - 1;
        int c = cells[i][1] - 1;
        grid[r * col + c] = 1;
    }
    
    for(int j = 0; j < col; j++) {
        if(grid[j] == 0) {
            queue[back++] = j;
            grid[j] = 1;
        }
    }
    
    int dr[4] = {1, -1, 0, 0};
    int dc[4] = {0, 0, 1, -1};
    
    while(front < back) {
        int cur = queue[front++];
        int r = cur / col;
        int c = cur % col;
        
        if(r == row - 1) {
            free(grid);
            free(queue);
            return 1;
        }
        
        for(int d = 0; d < 4; d++) {
            int nr = r + dr[d];
            int nc = c + dc[d];
            
            if(nr >= 0 && nr < row && nc >= 0 && nc < col && grid[nr * col + nc] == 0) {
                grid[nr * col + nc] = 1;
                queue[back++] = nr * col + nc;
            }
        }
    }
    
    free(grid);
    free(queue);
    return 0;
}

int latestDayToCross(int row, int col, int** cells, int cellsSize, int* cellsColSize) {
    int low = 1;
    int high = cellsSize;
    int ans = 0;
    
    while(low <= high) {
        int mid = (low + high) / 2;
        
        if(canCross(row, col, cells, mid)) {
            ans = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    
    return ans;
}