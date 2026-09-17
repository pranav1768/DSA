void dfs(int i, int j, int m, int n, int** grid1, int** grid2, int* ok)
{
    if(i < 0 || j < 0 || i >= m || j >= n || grid2[i][j] == 0)
        return;

    if(grid1[i][j] == 0)
        *ok = 0;

    grid2[i][j] = 0;

    dfs(i + 1, j, m, n, grid1, grid2, ok);
    dfs(i - 1, j, m, n, grid1, grid2, ok);
    dfs(i, j + 1, m, n, grid1, grid2, ok);
    dfs(i, j - 1, m, n, grid1, grid2, ok);
}

int countSubIslands(int** grid1, int grid1Size, int* grid1ColSize,
                    int** grid2, int grid2Size, int* grid2ColSize)
{
    int ans = 0;

    for(int i = 0; i < grid2Size; i++)
    {
        for(int j = 0; j < grid2ColSize[0]; j++)
        {
            if(grid2[i][j] == 1)
            {
                int ok = 1;

                dfs(i, j, grid2Size, grid2ColSize[0],
                    grid1, grid2, &ok);

                if(ok == 1)
                {
                    ans++;
                }
            }
        }
    }

    return ans;
}