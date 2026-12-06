class Solution {
public:
    int dfs(int i, int j, vector<vector<int>>& grid,vector<vector<int>>& dp) {

        int m = grid.size();
        int n = grid[0].size();
        if(i >= m || j >= n || grid[i][j] == 1)
            return 0;
        if(i == m-1 && j == n-1)
            return 1;
        if(dp[i][j] != -1)
            return dp[i][j];
        return dp[i][j] = dfs(i+1, j, grid, dp)+ dfs(i, j+1, grid, dp);
    }

    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();
        vector<vector<int>> dp(m, vector<int>(n, -1));
        return dfs(0, 0, obstacleGrid, dp);
    }
};