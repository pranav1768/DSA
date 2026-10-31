class Solution {
    boolean canCross(int row, int col, int[][] cells, int day) {
        int[][] grid = new int[row][col];
        
        for(int i = 0; i < day; i++) {
            int r = cells[i][0] - 1;
            int c = cells[i][1] - 1;
            grid[r][c] = 1;
        }
        
        Queue<int[]> q = new LinkedList<>();
        
        for(int j = 0; j < col; j++) {
            if(grid[0][j] == 0) {
                q.add(new int[]{0, j});
                grid[0][j] = 1;
            }
        }
        
        int[] dr = {1, -1, 0, 0};
        int[] dc = {0, 0, 1, -1};
        
        while(!q.isEmpty()) {
            int[] cur = q.poll();
            int r = cur[0];
            int c = cur[1];
            
            if(r == row - 1) return true;
            
            for(int d = 0; d < 4; d++) {
                int nr = r + dr[d];
                int nc = c + dc[d];
                
                if(nr >= 0 && nr < row && nc >= 0 && nc < col && grid[nr][nc] == 0) {
                    grid[nr][nc] = 1;
                    q.add(new int[]{nr, nc});
                }
            }
        }
        
        return false;
    }
    
    public int latestDayToCross(int row, int col, int[][] cells) {
        int low = 1;
        int high = cells.length;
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
}